// func_004DC6F0 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern unsigned char D_004D1560[];
extern unsigned char D_004D1564[];
extern unsigned char D_004D1568[];
extern unsigned char D_004D156C[];
extern unsigned char D_004D1570[];
extern unsigned char D_004D1574[];
extern GtMathPs2::CGtV3d D_004D1580;
extern GtMathPs2::CGtV3d D_004D1590;
extern unsigned char D_004D15A0[];
extern unsigned char D_004D15A4[];
extern unsigned char D_004D15A8[];
extern unsigned char D_004D15AC[];
extern unsigned char D_004D15B0[];
extern unsigned char D_004D15B4[];
extern unsigned char D_004D15B8[];
extern unsigned char D_004D15BC[];
extern GtMathPs2::CGtV3d D_004D15C0;
extern GtMathPs2::CGtV3d D_004D15D0;

// 0x004DC6F0

extern "C" void func_004DC6F0()
{
    *(float *)D_004D1560 = 0.0f;
    *(float *)D_004D1564 = 0.0f;
    *(float *)D_004D1568 = 0.0f;
    *(float *)D_004D156C = 64.0f;
    *(float *)D_004D1570 = 640.0f;
    *(float *)D_004D1574 = 352.0f;
    D_004D1580 = GtMathPs2::CGtV3d(1.0f, 0.0f, 0.0f);
    D_004D1590 = GtMathPs2::CGtV3d(0.0f, 1.0f, 0.0f);
    *(float *)D_004D15A0 = 0.0f;
    *(float *)D_004D15A4 = 0.0f;
    *(float *)D_004D15A8 = 1.0f;
    *(float *)D_004D15AC = 0.0f;
    *(float *)D_004D15B0 = 0.0f;
    *(float *)D_004D15B4 = 1.0f;
    *(float *)D_004D15B8 = 1.0f;
    *(float *)D_004D15BC = 1.0f;
    D_004D15C0 = GtMathPs2::CGtV3d(12.0f, 1.0f, 6.0f);
    D_004D15D0 = GtMathPs2::CGtV3d(8.0f, 1.0f, 6.0f);
}
