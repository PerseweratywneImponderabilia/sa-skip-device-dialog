# sa-skip-device-dialog

ASI plugin for GTA San Andreas (Windows, 32-bit, 1.0 US) that skips the
"Please select the Device To Use" dialog shown when the game finds more than one
display adapter, which is common on laptops with a hybrid GPU.

The plugin waits for a window titled `Device Selection`, hides it and presses OK.
The game then uses the adapter and video mode the dialog would have preselected.
No game files are changed; the plugin only runs in memory.

## Install

1. Install an ASI loader in the game folder, for example
   [Silent's ASI Loader](https://github.com/GTAmodding/ASI-Loader).
2. Copy `dialogskip.asi` from the [latest release](../../releases/latest) into the game folder.

## Notes

- The dialog is hidden after it appears, so it may flash for a moment.
- The window title is matched in English. Other language versions of the game will not match.
- Tested under Wine (GE-Proton) with the open.mp launcher and SA-MP 0.3.DL.

## Build

With MinGW-w64 (32-bit):

    i686-w64-mingw32-g++ -shared -O2 -static-libgcc -static-libstdc++ -o dialogskip.asi dialogskip.cpp -luser32
