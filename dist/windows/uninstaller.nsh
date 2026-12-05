Section "un.$(remove_files)" ;"un.Remove files"
    SectionIn RO

    ; Remove files and uninstaller
    Delete "$INSTDIR\harmonai-torrent.exe"
    Delete "$INSTDIR\harmonai-torrent.pdb"
    Delete "$INSTDIR\qt.conf"
    Delete "$INSTDIR\uninst.exe"

    ; Remove directories used
    RMDir /r "$INSTDIR\translations"
    RMDir "$INSTDIR"
SectionEnd

Section "un.$(remove_shortcuts)" ;"un.Remove shortcuts"
    SectionIn RO
    ; Remove shortcuts, if any
    RMDir /r "$SMPROGRAMS\HarmonAI Torrent"
    Delete "$DESKTOP\HarmonAI Torrent.lnk"
SectionEnd

Section "un.$(remove_registry)" ;"un.Remove registry keys"
    SectionIn RO
    ; Remove registry keys
    DeleteRegValue HKCU "Software\Microsoft\Windows\CurrentVersion\Run" "HarmonAITorrent"
    DeleteRegKey HKLM "Software\Microsoft\Windows\CurrentVersion\Uninstall\HarmonAITorrent"
    DeleteRegKey HKLM "Software\HarmonAITorrent"
    DeleteRegValue HKLM "Software\RegisteredApplications" "HarmonAITorrent"
    ; Remove ProgIDs
    DeleteRegKey HKLM "Software\Classes\HarmonAITorrent.File.Torrent"
    DeleteRegKey HKLM "Software\Classes\HarmonAITorrent.Url.Magnet"
    System::Call 'shell32::SHChangeNotify(i ${SHCNE_ASSOCCHANGED}, i ${SHCNF_IDLIST}, p 0, p 0)'
SectionEnd

Section "un.$(remove_firewall)" ;
    DetailPrint $(remove_firewallinfo)
    nsisFirewallW::RemoveAuthorizedApplication "$INSTDIR\harmonai-torrent.exe"
SectionEnd

Section /o "un.$(remove_conf)" ;"un.Remove configuration files"
    !insertmacro UAC_AsUser_Call Function un.remove_conf_user ${UAC_SYNCREGISTERS}|${UAC_SYNCOUTDIR}|${UAC_SYNCINSTDIR}
SectionEnd

Function un.remove_conf_user
    System::Call 'shell32::SHGetKnownFolderPath(g "${FOLDERID_RoamingAppData}", i 0, p 0, *w . r1) i . r0'
    RMDir /r "$1\HarmonAI Torrent"
    System::Call 'ole32::CoTaskMemFree(p r1)'
FunctionEnd

Section /o "un.$(remove_cache)"
    !insertmacro UAC_AsUser_Call Function un.remove_cache_user ${UAC_SYNCREGISTERS}|${UAC_SYNCOUTDIR}|${UAC_SYNCINSTDIR}
SectionEnd

Function un.remove_cache_user
    System::Call 'shell32::SHGetKnownFolderPath(g "${FOLDERID_LocalAppData}", i 0, p 0, *w . r1) i . r0'
    RMDir /r "$1\HarmonAI Torrent"
    System::Call 'ole32::CoTaskMemFree(p r1)'
FunctionEnd

;--------------------------------
;Uninstaller Functions

Function un.onInit
    !insertmacro ElevateUAC "uninstaller"
    !insertmacro MUI_UNGETLANGUAGE

    !insertmacro AdjustRegistryView
FunctionEnd

Function un.check_instance
    check:
    FindProcDLL::FindProc "harmonai-torrent.exe"
    StrCmp $R0 "0" notFound
    StrCmp $R0 "1" 0 otherError

    MessageBox MB_RETRYCANCEL|MB_ICONEXCLAMATION $(uninst_warning) /SD IDCANCEL IDRETRY check
    SetErrorLevel 15618 # WinError.h: `ERROR_PACKAGES_IN_USE`
    Abort

    otherError:
    MessageBox MB_RETRYCANCEL|MB_ICONEXCLAMATION "$(uninst_findproc_other_error) $R0" /SD IDCANCEL IDRETRY check
    SetErrorLevel 1603 # WinError.h: `ERROR_INSTALL_FAILURE`
    Abort

    notFound:
FunctionEnd

Function un.onUninstSuccess
    SetErrorLevel 0
FunctionEnd
