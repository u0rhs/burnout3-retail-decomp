#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV4d D_004D3040[6];

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004DCF80_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004DCF80
extern "C" void func_004DCF80()
{
    D_004D3040[0] = func_004DCF80_inl0(0.85f, 0.14f, 0.12f, 1.0f);
    D_004D3040[1] = func_004DCF80_inl0(0.5f, 0.02f, 0.06f, 1.0f);
    D_004D3040[2] = func_004DCF80_inl0(1.0f, 1.0f, 1.0f, 1.0f);
    D_004D3040[3] = func_004DCF80_inl0(0.8f, 0.21f, 0.25f, 1.0f);
    D_004D3040[4] = func_004DCF80_inl0(0.14999998f, 0.86f, 0.88f, 1.0f);
    D_004D3040[5] = func_004DCF80_inl0(0.3f, 0.19f, 0.19f, 1.0f);
}
