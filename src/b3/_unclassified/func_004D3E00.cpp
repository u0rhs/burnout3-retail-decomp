// func_004D3E00 -- proven byte-matched under b119p + wibo.
#include "b3/GtMathPs2.h"
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern GtMathPs2::CGtV4d D_004B42C0;
extern unsigned char _gaDebugPointsArray[];
extern "C" void __ct__13CB3Im3dVertexFv();   // its address is stored
extern "C" void func_00100270(void *, void *, int, int, int);

// 0x004D3E00

extern "C" void func_004D3E00()
{
    D_004B42C0 = GtMathPs2::CGtV4d(0.5f, 0.5f, 0.5f, 1.0f);
    func_00100270(_gaDebugPointsArray, (unsigned char *)__ct__13CB3Im3dVertexFv, 0x0, 0x20, 0x40);
}
