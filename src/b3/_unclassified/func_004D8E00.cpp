// func_004D8E00 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV4d D_004C7A50;
extern unsigned char kB3BuddyDisplayPos[];
extern unsigned char krB3BuddyBackgroundSize[];
extern unsigned char krB3BuddyTableSize[];

// 0x004D8E00

extern "C" void func_004D8E00()
{
    *(float *)krB3BuddyBackgroundSize = 544.0f;
    *(float *)(krB3BuddyBackgroundSize + 0x4) = 272.0f;
    *(float *)krB3BuddyTableSize = 536.0f;
    *(float *)(krB3BuddyTableSize + 0x4) = 272.0f;
    *(float *)kB3BuddyDisplayPos = 48.0f;
    *(float *)(kB3BuddyDisplayPos + 0x4) = 112.0f;
    D_004C7A50 = GtMathPs2::CGtV4d(0.0f, 0.0f, 0.0f, 0.25f);
}
