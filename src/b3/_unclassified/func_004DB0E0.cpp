#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV4d D_004CA4E0[15];

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004DB0E0_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004DB0E0
extern "C" void func_004DB0E0()
{
    D_004CA4E0[0] = func_004DB0E0_inl0(0.5f, 0.9f, 0.9f, 1.0f);
    D_004CA4E0[1] = func_004DB0E0_inl0(0.0f, 0.55f, 0.9f, 1.0f);
    D_004CA4E0[2] = func_004DB0E0_inl0(0.9f, 0.85f, 0.0f, 1.0f);
    D_004CA4E0[3] = func_004DB0E0_inl0(0.9f, 0.85f, 0.8f, 1.0f);
    D_004CA4E0[4] = func_004DB0E0_inl0(0.58f, 0.48f, 0.08f, 1.0f);
    D_004CA4E0[5] = func_004DB0E0_inl0(0.9f, 0.85f, 0.2f, 1.0f);
    D_004CA4E0[6] = func_004DB0E0_inl0(0.7f, 0.7f, 0.7f, 1.0f);
    D_004CA4E0[7] = func_004DB0E0_inl0(0.95f, 0.95f, 0.95f, 1.0f);
    D_004CA4E0[8] = func_004DB0E0_inl0(0.5f, 0.5f, 0.5f, 1.0f);
    D_004CA4E0[9] = func_004DB0E0_inl0(0.9f, 0.9f, 0.9f, 1.0f);
    D_004CA4E0[10] = func_004DB0E0_inl0(0.9f, 0.4f, 0.1f, 1.0f);
    D_004CA4E0[11] = func_004DB0E0_inl0(1.0f, 0.9f, 0.8f, 1.0f);
    D_004CA4E0[12] = func_004DB0E0_inl0(0.5f, 0.3f, 0.0f, 1.0f);
    D_004CA4E0[13] = func_004DB0E0_inl0(1.0f, 0.9f, 0.8f, 1.0f);
    D_004CA4E0[14] = func_004DB0E0_inl0(1.0f, 1.0f, 1.0f, 1.0f);
}
