// func_004D5930 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004B7DA0;
extern GtMathPs2::CGtV3d D_004B7DB0;
extern GtMathPs2::CGtV3d kAtVector;

// 0x004D5930

extern "C" void func_004D5930()
{
    D_004B7DA0 = GtMathPs2::CGtV3d(1.0f, 0.0f, 0.0f);
    D_004B7DB0 = GtMathPs2::CGtV3d(0.0f, 1.0f, 0.0f);
    kAtVector = GtMathPs2::CGtV3d(0.0f, 0.0f, 1.0f);
}
