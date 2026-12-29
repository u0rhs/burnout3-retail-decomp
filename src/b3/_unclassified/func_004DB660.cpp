#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV3d D_004CACF0[16];
extern unsigned char D_01EB5B40[];
extern "C" void __ct__Q29GtMathPs26CGtV3dFv();   // its address is stored
extern "C" void func_00100270(void *, void *, int, int, int);

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV3d func_004DB660_inl1(float x, float y, float z)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z;
    return CGtV3d(*(volatile u_long128 *)&t.q);
}

// 0x004DB660
extern "C" void func_004DB660()
{
    D_004CACF0[0] = func_004DB660_inl1(0.2f, 2.0f, 0.5f);
    D_004CACF0[1] = func_004DB660_inl1(0.0f, 0.5f, 0.0f);
    D_004CACF0[2] = func_004DB660_inl1(0.75f, 2.0f, 0.6f);
    D_004CACF0[3] = func_004DB660_inl1(0.75f, 1.0f, 1.0f);
    D_004CACF0[4] = func_004DB660_inl1(0.9f, 0.9f, 0.9f);
    D_004CACF0[5] = func_004DB660_inl1(0.0f, 0.7f, 0.0f);
    D_004CACF0[6] = func_004DB660_inl1(1.0f, 4.0f, 1.0f);
    D_004CACF0[7] = func_004DB660_inl1(1.0f, 0.0f, 1.0f);
    D_004CACF0[8] = func_004DB660_inl1(1.0f, 0.0f, 0.0f);
    D_004CACF0[9] = func_004DB660_inl1(0.0f, 1.0f, 0.0f);
    D_004CACF0[10] = func_004DB660_inl1(0.0f, 0.0f, 1.0f);
    D_004CACF0[11] = func_004DB660_inl1(1.0f, 1.0f, 1.0f);
    D_004CACF0[12] = func_004DB660_inl1(1.0f, 0.0f, 0.5f);
    D_004CACF0[13] = func_004DB660_inl1(1.0f, 1.0f, 0.5f);
    D_004CACF0[14] = func_004DB660_inl1(0.0f, 0.0f, 0.5f);
    D_004CACF0[15] = func_004DB660_inl1(0.0f, 1.0f, 0.5f);
    func_00100270(D_01EB5B40, (unsigned char *)__ct__Q29GtMathPs26CGtV3dFv, 0x0, 0x10, 0x16);
}
