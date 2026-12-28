// func_004DA3A0 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV4d D_004C9C30;

// 0x004DA3A0

extern "C" void func_004DA3A0()
{
    D_004C9C30 = GtMathPs2::CGtV4d(0.5f, 0.5f, 0.5f, 1.0f);
}
