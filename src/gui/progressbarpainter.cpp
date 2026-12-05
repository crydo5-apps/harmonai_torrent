/*
 * Bittorrent Client using Qt and libtorrent.
 * Copyright (C) 2025  Vladimir Golovnev <glassez@yandex.ru>
 * Copyright (C) 2020  Prince Gupta <jagannatharjun11@gmail.com>
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License
 * as published by the Free Software Foundation; either version 2
 * of the License, or (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.
 *
 * In addition, as a special exception, the copyright holders give permission to
 * link this program with the OpenSSL project's "OpenSSL" library (or with
 * modified versions of it that use the same license as the "OpenSSL" library),
 * and distribute the linked executables. You must obey the GNU General Public
 * License in all respects for all of the code used other than "OpenSSL".  If you
 * modify file(s), you may extend this exception to your version of the file(s),
 * but you are not obligated to do so. If you do not wish to do so, delete this
 * exception statement from your version.
 */

#include "progressbarpainter.h"

#include <QApplication>
#include <QLinearGradient>
#include <QPainter>
#include <QStyle>
#include <QPalette>
#include <QStyleOptionProgressBar>
#include <QStyleOptionViewItem>

#if (defined(Q_OS_WIN) || defined(Q_OS_MACOS))
#include <QProxyStyle>
#endif

#include "base/global.h"
#include "gui/uithememanager.h"

ProgressBarPainter::ProgressBarPainter(QObject *parent)
    : QObject(parent)
{
#if (defined(Q_OS_WIN) || defined(Q_OS_MACOS))
    auto *fusionStyle = new QProxyStyle(u"fusion"_s);
    fusionStyle->setParent(&m_dummyProgressBar);
    m_dummyProgressBar.setStyle(fusionStyle);
#endif

    applyUITheme();
    connect(UIThemeManager::instance(), &UIThemeManager::themeChanged, this, &ProgressBarPainter::applyUITheme);
}

void ProgressBarPainter::paint(QPainter *painter, const QStyleOptionViewItem &option, const QString &text, const int progress, const QColor &color) const
{
    Q_UNUSED(text);
    const bool isEnabled = option.state.testFlag(QStyle::State_Enabled);
    const QStyle *itemStyle = option.widget ? option.widget->style() : QApplication::style();

    painter->save();
    itemStyle->drawPrimitive(QStyle::PE_PanelItemViewItem, &option, painter, option.widget);

    const QRectF track = QRectF(option.rect.adjusted(4, 4, -4, -4));
    if (track.width() > 4 && track.height() > 4)
    {
        painter->setRenderHint(QPainter::Antialiasing, true);
        const qreal radius = track.height() / 2;

        // track
        painter->setPen(QPen(QColor(0x22, 0x38, 0x6f), 1));
        painter->setBrush(QColor(0x0a, 0x13, 0x30));
        painter->drawRoundedRect(track, radius, radius);

        // fill with navy to electric blue gradient
        const QColor base = color.isValid() ? color : (m_chunkColor.isValid() ? m_chunkColor : QColor(0x2d, 0x9c, 0xff));
        const qreal fillWidth = track.width() * qBound(0, progress, 100) / 100.0;
        if (fillWidth > 1)
        {
            const QRectF fillRect(track.left(), track.top(), qMax(fillWidth, track.height()), track.height());
            QLinearGradient grad(fillRect.topLeft(), fillRect.topRight());
            grad.setColorAt(0.0, base.darker(220));
            grad.setColorAt(0.65, base);
            grad.setColorAt(1.0, base.lighter(150));
            painter->setPen(Qt::NoPen);
            painter->setBrush(isEnabled ? QBrush(grad) : QBrush(QColor(0x3a, 0x48, 0x70)));
            painter->drawRoundedRect(fillRect, radius, radius);

            // glossy highlight on the upper half
            QRectF gloss = fillRect.adjusted(radius / 2, 1, -radius / 2, -fillRect.height() / 2);
            painter->setBrush(QColor(255, 255, 255, 38));
            painter->drawRoundedRect(gloss, gloss.height() / 2, gloss.height() / 2);
        }

        // percentage text
        QFont font = painter->font();
        font.setBold(true);
        painter->setFont(font);
        painter->setPen(QColor(0xea, 0xf1, 0xff));
        painter->drawText(track, Qt::AlignCenter, QString::number(progress) + u'%');
    }
    painter->restore();
}

void ProgressBarPainter::applyUITheme()
{
    m_chunkColor = UIThemeManager::instance()->getColor(u"ProgressBar"_s);
}
