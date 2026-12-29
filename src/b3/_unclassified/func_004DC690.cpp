#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV4d D_004D1540[2];

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004DC690_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004DC690
extern "C" void func_004DC690()
{
    D_004D1540[0] = func_004DC690_inl0(25.76106f, 62.203533f, 33.300884f, 49.008846f);
    D_004D1540[1] = func_004DC690_inl0(2.5f, 2.5f, 2.5f, 2.5f);
}
