// func_004DC7F0 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern unsigned char D_004D16D8[];
extern unsigned char D_004D16DC[];
extern unsigned char D_004D16E0[];
extern unsigned char D_004D16E4[];
extern unsigned char D_004D16E8[];
extern unsigned char D_004D16EC[];
extern unsigned char D_004D16F0[];
extern unsigned char D_004D16F4[];
extern unsigned char D_004D16F8[];
extern unsigned char D_004D16FC[];
extern unsigned char D_004D1700[];
extern unsigned char D_004D1704[];
extern unsigned char D_004D1708[];
extern unsigned char D_004D170C[];
extern unsigned char D_004D1710[];
extern unsigned char D_004D1714[];
extern unsigned char D_004D1718[];
extern unsigned char D_004D171C[];
extern unsigned char D_004D1720[];
extern unsigned char D_004D1724[];
extern unsigned char D_004D1728[];
extern unsigned char D_004D172C[];
extern unsigned char D_004D1730[];
extern unsigned char D_004D1734[];
extern unsigned char D_004D1738[];
extern unsigned char D_004D173C[];
extern GtMathPs2::CGtV4d D_004D1740;
extern GtMathPs2::CGtV4d D_004D1750;
extern float D_004E09BC;

// 0x004DC7F0

extern "C" void func_004DC7F0()
{
    *(float *)D_004D16D8 = 0.5f;
    *(float *)D_004D16DC = 0.5f;
    *(float *)D_004D16E0 = 96.0f;
    *(float *)D_004D16E4 = 97.0f;
    *(float *)D_004D16E8 = 96.0f;
    *(float *)D_004D16EC = (float)367;
    *(float *)D_004D16F0 = 24.0f;
    *(float *)D_004D16F4 = 12.0f;
    *(float *)D_004D16F8 = 0.0f;
    *(float *)D_004D16FC = 0.0f;
    *(float *)D_004D1700 = 0.3125f;
    *(float *)D_004D1704 = 0.0f;
    *(float *)D_004D1708 = 0.0f;
    *(float *)D_004D170C = 0.34375f;
    *(float *)D_004D1710 = 0.3125f;
    *(float *)D_004D1714 = 0.34375f;
    *(float *)D_004D1718 = 12.0f;
    *(float *)D_004D171C = 24.0f;
    *(float *)D_004D1720 = 0.3125f;
    *(float *)D_004D1724 = 0.0f;
    *(float *)D_004D1728 = 0.5f;
    *(float *)D_004D172C = 0.0f;
    *(float *)D_004D1730 = 0.3125f;
    *(float *)D_004D1734 = 0.65625f;
    *(float *)D_004D1738 = 0.5f;
    *(float *)D_004D173C = 0.65625f;
    D_004D1740 = GtMathPs2::CGtV4d(0.0f, 0.0f, 0.0f, D_004E09BC);
    D_004D1750 = GtMathPs2::CGtV4d(D_004E09BC, D_004E09BC, D_004E09BC, 1.0f);
}
