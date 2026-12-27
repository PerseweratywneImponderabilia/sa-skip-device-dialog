// Hides the "Please select the Device To Use" dialog of GTA San Andreas 1.0 US and
// presses its OK button, so the game picks the same adapter and video mode it would
// have picked for the user. The game's own code runs unchanged; no bytes are patched.
#include <windows.h>

static DWORD WINAPI HideAndConfirm(LPVOID) {
    // The dialog is created a few seconds after start-up. Poll for it for a minute.
    for (int i = 0; i < 600; i++) {
        if (HWND dlg = FindWindowA("#32770", "Device Selection")) {
            ShowWindow(dlg, SW_HIDE);
            PostMessageA(dlg, WM_COMMAND, MAKEWPARAM(IDOK, 0), 0);
            return 0;
        }
        Sleep(100);
    }
    return 0;
}

BOOL WINAPI DllMain(HINSTANCE h, DWORD reason, LPVOID) {
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(h);
        CloseHandle(CreateThread(NULL, 0, HideAndConfirm, NULL, 0, NULL));
    }
    return TRUE;
}
