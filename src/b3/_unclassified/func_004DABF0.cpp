// func_004DABF0 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004CA100;
extern GtMathPs2::CGtV3d kRight;
extern GtMathPs2::CGtV3d kUp;

// 0x004DABF0

extern "C" void func_004DABF0()
{
    kRight = GtMathPs2::CGtV3d(1.0f, 0.0f, 0.0f);
    kUp = GtMathPs2::CGtV3d(0.0f, 1.0f, 0.0f);
    D_004CA100 = GtMathPs2::CGtV3d(0.0f, 0.0f, 1.0f);
}
