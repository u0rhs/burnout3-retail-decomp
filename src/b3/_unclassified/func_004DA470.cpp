// func_004DA470 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d D_004C9CD0;
extern GtMathPs2::CGtV3d D_004C9CE0;
extern GtMathPs2::CGtV3d D_004C9D00;
extern GtMathPs2::CGtV3d kGravity;
extern GtMathPs2::CGtV3d kYAxis;

// 0x004DA470

extern "C" void func_004DA470()
{
    kGravity = GtMathPs2::CGtV3d(0.0f, -20.0f, 0.0f);
    D_004C9CD0 = GtMathPs2::CGtV3d(0.0f, 0.0f, 0.0f);
    D_004C9CE0 = GtMathPs2::CGtV3d(1.0f, 0.0f, 0.0f);
    kYAxis = GtMathPs2::CGtV3d(0.0f, 1.0f, 0.0f);
    D_004C9D00 = GtMathPs2::CGtV3d(0.0f, 0.0f, 1.0f);
}
