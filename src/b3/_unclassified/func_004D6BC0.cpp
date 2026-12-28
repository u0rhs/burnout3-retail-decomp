// func_004D6BC0 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern float D_004E0FD8;
extern float D_004E0FDC;
extern GtMathPs2::CGtV3d kColourScale;
extern GtMathPs2::CGtV4d kHalfDebrisAcceleration;

// 0x004D6BC0

extern "C" void func_004D6BC0()
{
    float t1 = D_004E0FD8;
    float t2 = D_004E0FDC;
    kHalfDebrisAcceleration = GtMathPs2::CGtV4d(0.0f, t2, 0.0f, t2);
    kColourScale = GtMathPs2::CGtV3d(t1, t1, t1);
}
