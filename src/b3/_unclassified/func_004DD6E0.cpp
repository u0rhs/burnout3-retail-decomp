#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV3d D_004D39E0[8];

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV3d func_004DD6E0_inl1(float x, float y, float z)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z;
    return CGtV3d(*(volatile u_long128 *)&t.q);
}

// 0x004DD6E0
extern "C" void func_004DD6E0()
{
    D_004D39E0[0] = func_004DD6E0_inl1(1.0f, 0.0f, 1.0f);
    D_004D39E0[1] = func_004DD6E0_inl1(1.0f, 1.0f, 1.0f);
    D_004D39E0[2] = func_004DD6E0_inl1(0.0f, 0.0f, 1.0f);
    D_004D39E0[3] = func_004DD6E0_inl1(0.0f, 1.0f, 1.0f);
    D_004D39E0[4] = func_004DD6E0_inl1(1.0f, 0.0f, 0.0f);
    D_004D39E0[5] = func_004DD6E0_inl1(1.0f, 1.0f, 0.0f);
    D_004D39E0[6] = func_004DD6E0_inl1(0.0f, 0.0f, 0.0f);
    D_004D39E0[7] = func_004DD6E0_inl1(0.0f, 1.0f, 0.0f);
}
