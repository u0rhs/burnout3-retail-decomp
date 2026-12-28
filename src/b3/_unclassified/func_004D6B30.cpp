// func_004D6B30 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004C3FF0;
extern GtMathPs2::CGtV3d D_004C4000;
extern GtMathPs2::CGtV3d D_004C4010;
extern GtMathPs2::CGtV3d D_004C4020;
extern GtMathPs2::CGtV3d D_004C4030;

// 0x004D6B30

extern "C" void func_004D6B30()
{
    D_004C3FF0 = GtMathPs2::CGtV3d(1.0f, 0.0f, 0.0f);
    D_004C4000 = GtMathPs2::CGtV3d(0.0f, 1.0f, 0.0f);
    D_004C4010 = GtMathPs2::CGtV3d(0.0f, 0.0f, 1.0f);
    D_004C4020 = GtMathPs2::CGtV3d(1000.0f, 1000.0f, 1000.0f);
    D_004C4030 = GtMathPs2::CGtV3d(-1000.0f, -1000.0f, -1000.0f);
}
