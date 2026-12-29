#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV3d kAxisX;
struct UnkStruct_004D6C10 {
    CGtV3d field_0;
    CGtV3d field_10;
    CGtV4d field_20;
    CGtV4d field_30;
    CGtV4d field_40;
    CGtV4d field_50;
};
extern UnkStruct_004D6C10 kAxisY;

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004D6C10_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}
static inline CGtV3d func_004D6C10_inl1(float x, float y, float z)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z;
    return CGtV3d(*(volatile u_long128 *)&t.q);
}

// 0x004D6C10
extern "C" void func_004D6C10()
{
    kAxisX = func_004D6C10_inl1(1.0f, 0.0f, 0.0f);
    kAxisY.field_0 = func_004D6C10_inl1(0.0f, 1.0f, 0.0f);
    kAxisY.field_10 = func_004D6C10_inl1(0.0f, 0.0f, 1.0f);
    kAxisY.field_20 = func_004D6C10_inl0(2.0f, -2.0f, 1.0f, 1.0f);
    kAxisY.field_30 = func_004D6C10_inl0(-3.0f, 3.0f, -2.0f, -1.0f);
    kAxisY.field_40 = func_004D6C10_inl0(0.0f, 0.0f, 1.0f, 0.0f);
    kAxisY.field_50 = func_004D6C10_inl0(1.0f, 0.0f, 0.0f, 0.0f);
}
