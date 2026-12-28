// func_004DA650 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV4d D_004C9DB0;

// 0x004DA650

extern "C" void func_004DA650()
{
    D_004C9DB0 = GtMathPs2::CGtV4d(1.0f, 1.0f, 1.0f, 1.0f);
}
