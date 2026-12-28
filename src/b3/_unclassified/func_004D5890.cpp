// func_004D5890 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004B7A60;
extern GtMathPs2::CGtV3d D_004B7A70;
extern float D_004E0C6C;

// 0x004D5890

extern "C" void func_004D5890()
{
    float t1 = D_004E0C6C;
    D_004B7A60 = GtMathPs2::CGtV3d(50.0f, 50.0f, 50.0f);
    D_004B7A70 = GtMathPs2::CGtV3d(t1, t1, t1);
}
