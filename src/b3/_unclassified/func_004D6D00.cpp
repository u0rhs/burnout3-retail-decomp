#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV3d kXAxisVector;
extern CGtV3d kYAxisVector[7];

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV3d func_004D6D00_inl1(float x, float y, float z)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z;
    return CGtV3d(*(volatile u_long128 *)&t.q);
}

// 0x004D6D00
extern "C" void func_004D6D00()
{
    kXAxisVector = func_004D6D00_inl1(1.0f, 0.0f, 0.0f);
    kYAxisVector[0] = func_004D6D00_inl1(0.0f, 1.0f, 0.0f);
    kYAxisVector[1] = func_004D6D00_inl1(0.0f, 0.0f, 1.0f);
    kYAxisVector[2] = func_004D6D00_inl1(1.8f, 0.0f, 0.0f);
    kYAxisVector[3] = func_004D6D00_inl1(2.0f, 1.4f, 0.2f);
    kYAxisVector[4] = func_004D6D00_inl1(0.8f, 2.0f, 0.8f);
    kYAxisVector[5] = func_004D6D00_inl1(0.0f, 0.5f, 0.0f);
    kYAxisVector[6] = func_004D6D00_inl1(0.0f, -0.5f, 0.0f);
}
