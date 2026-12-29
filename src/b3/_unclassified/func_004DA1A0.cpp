#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV4d D_004C9A00;
extern CGtV4d D_01EA4BA0;

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004DA1A0_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004DA1A0
extern "C" void func_004DA1A0()
{
    D_01EA4BA0 = func_004DA1A0_inl0(491.15646f, 721.33453f, 551.7273f, 301.12344f);
    D_004C9A00 = func_004DA1A0_inl0(8388608.0f, 8388608.0f, 8388608.0f, 8388608.0f);
}
