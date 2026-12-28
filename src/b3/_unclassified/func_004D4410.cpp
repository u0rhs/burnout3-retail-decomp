// func_004D4410 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern float D_004E0F84;
extern GtMathPs2::CGtV4d kColourPosMarkerBlue;
extern GtMathPs2::CGtV4d kColourPosMarkerOrange;
extern GtMathPs2::CGtV4d kColourPosMarkerRed;
extern GtMathPs2::CGtV4d kColourPosMarkerWhite;
extern GtMathPs2::CGtV4d kHDRColourScale;

// 0x004D4410

extern "C" void func_004D4410()
{
    float t1 = D_004E0F84;
    kColourPosMarkerOrange = GtMathPs2::CGtV4d(t1, 0.25f, 0.0f, 1.0f);
    kColourPosMarkerRed = GtMathPs2::CGtV4d(0.5f, 0.0f, 0.0f, 1.0f);
    kColourPosMarkerWhite = GtMathPs2::CGtV4d(0.5f, 0.5f, 0.5f, 1.0f);
    kColourPosMarkerBlue = GtMathPs2::CGtV4d(0.125f, 0.25f, 0.5f, 1.0f);
    kHDRColourScale = GtMathPs2::CGtV4d(0.5f, 0.5f, 0.5f, 1.0f);
}
