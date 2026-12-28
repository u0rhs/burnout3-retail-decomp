// func_004D6080 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004C1BD0;
extern GtMathPs2::CGtV3d D_004C1BE0;
extern GtMathPs2::CGtV3d D_004C1BF0;
extern GtMathPs2::CGtV3d D_004C1C00;
extern GtMathPs2::CGtV3d D_004C1C10;
extern GtMathPs2::CGtV3d D_004C1C20;

// 0x004D6080

extern "C" void func_004D6080()
{
    D_004C1BD0 = GtMathPs2::CGtV3d(0.0f, 0.0f, -1.0f);
    D_004C1BE0 = GtMathPs2::CGtV3d(1.0f, 0.0f, 0.0f);
    D_004C1BF0 = GtMathPs2::CGtV3d(-1.0f, 0.0f, 0.0f);
    D_004C1C00 = GtMathPs2::CGtV3d(0.0f, 0.0f, 1.0f);
    D_004C1C10 = GtMathPs2::CGtV3d(0.0f, 1.0f, 0.0f);
    D_004C1C20 = GtMathPs2::CGtV3d(0.0f, -1.0f, 0.0f);
}
