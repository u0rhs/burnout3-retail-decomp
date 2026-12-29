#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV4d D_004C9360[5];

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004D97E0_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004D97E0
extern "C" void func_004D97E0()
{
    D_004C9360[0] = func_004D97E0_inl0(1.0f, 1.0f, 1.0f, 0.49803922f);
    D_004C9360[1] = func_004D97E0_inl0(1.0f, 1.0f, 1.0f, 0.9607843f);
    D_004C9360[2] = func_004D97E0_inl0(1.0f, 1.0f, 1.0f, 0.5686275f);
    D_004C9360[3] = func_004D97E0_inl0(1.0f, 1.0f, 1.0f, 1.0f);
    D_004C9360[4] = func_004D97E0_inl0(0.0f, 0.0f, 0.0f, 0.35f);
}
