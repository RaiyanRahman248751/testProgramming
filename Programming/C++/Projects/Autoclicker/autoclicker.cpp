
#include <iostream>
#include <windows.h>

using namespace std;

bool primaryClicking = false;
bool secondaryClicking = false;

constexpr DWORD clickDelay = 18;
constexpr DWORD idleDelay = 1;

INPUT primaryClicks[2] = {};
INPUT secondaryClicks[2] = {};

int main() {

    // Configure left mouse clicks
    primaryClicks[0].type = INPUT_MOUSE;
    primaryClicks[0].mi.dwFlags = MOUSEEVENTF_LEFTDOWN;

    primaryClicks[1].type = INPUT_MOUSE;
    primaryClicks[1].mi.dwFlags = MOUSEEVENTF_LEFTUP;

    // Configure right mouse clicks
    secondaryClicks[0].type = INPUT_MOUSE;
    secondaryClicks[0].mi.dwFlags = MOUSEEVENTF_RIGHTDOWN;

    secondaryClicks[1].type = INPUT_MOUSE;
    secondaryClicks[1].mi.dwFlags = MOUSEEVENTF_RIGHTUP;

    cout << "Autoclicker Started!" << endl;
    cout << "Left Alt  = Toggle Left Clicking" << endl;
    cout << "Right Alt = Toggle Right Clicking" << endl;
    cout << "Target CPS = 50" << endl;

    bool previousPrimaryKey = false;
    bool previousSecondaryKey = false;

    while (true) {

        // Left Alt toggle
        bool primaryKey =
            (GetAsyncKeyState(VK_LMENU) & 0x8000) != 0;

        if (primaryKey && !previousPrimaryKey) {
            primaryClicking = !primaryClicking;

            cout << (primaryClicking ?
                "Primary clicking ON" :
                "Primary clicking OFF") << endl;
        }

        previousPrimaryKey = primaryKey;

        // Right Alt toggle
        bool secondaryKey =
            (GetAsyncKeyState(VK_OEM_3) & 0x8000) != 0;

        if (secondaryKey && !previousSecondaryKey) {
            secondaryClicking = !secondaryClicking;

            cout << (secondaryClicking ?
                "Secondary clicking ON" :
                "Secondary clicking OFF") << endl;
        }

        previousSecondaryKey = secondaryKey;

        // Clicking
        if (primaryClicking) {
            SendInput(2, primaryClicks, sizeof(INPUT));
        }

        if (secondaryClicking) {
            SendInput(2, secondaryClicks, sizeof(INPUT));
        }

        // Only ONE delay per loop
        if (primaryClicking || secondaryClicking) {
            Sleep(clickDelay);
        }
        else {
            Sleep(idleDelay);
        }
    }

    return 0;
}
