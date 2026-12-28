// func_004D6140 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004C1CD0;
extern float D_004E0FE0;

// 0x004D6140

extern "C" void func_004D6140()
{
    float t1 = D_004E0FE0;
    D_004C1CD0 = GtMathPs2::CGtV3d(0.0f, t1, 0.0f);
}
