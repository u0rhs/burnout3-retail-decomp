// func_004D5A20 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004B9D90;
extern GtMathPs2::CGtV3d kRightAxis;

// 0x004D5A20

extern "C" void func_004D5A20()
{
    kRightAxis = GtMathPs2::CGtV3d(1.0f, 0.0f, 0.0f);
    D_004B9D90 = GtMathPs2::CGtV3d(0.0f, 0.0f, 1.0f);
}
