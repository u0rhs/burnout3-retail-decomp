// func_004D5BB0 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV3d kCarViewerXAxis;
extern GtMathPs2::CGtV3d kCarViewerYAxis;

// 0x004D5BB0

extern "C" void func_004D5BB0()
{
    kCarViewerXAxis = GtMathPs2::CGtV3d(1.0f, 0.0f, 0.0f);
    kCarViewerYAxis = GtMathPs2::CGtV3d(0.0f, 1.0f, 0.0f);
}
