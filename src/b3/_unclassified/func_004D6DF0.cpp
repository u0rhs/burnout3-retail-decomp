// func_004D6DF0 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004C4A10;
extern GtMathPs2::CGtV3d D_004C4A20;
extern float D_004E09E4;
extern float D_004E0A40;
extern float D_004E0D68;

// 0x004D6DF0

extern "C" void func_004D6DF0()
{
    float t1 = D_004E0A40;
    float t2 = D_004E0D68;
    float t3 = D_004E09E4;
    D_004C4A10 = GtMathPs2::CGtV3d(t2, t3, 0.75f);
    D_004C4A20 = GtMathPs2::CGtV3d(t1, t1, t1);
}
