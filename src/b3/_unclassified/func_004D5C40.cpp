#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004D5C40 {
    CGtV4d field_0;
    CGtV3d field_10;
    CGtV3d field_20;
    CGtV3d field_30;
    CGtV3d field_40;
    CGtV3d field_50;
    CGtV3d field_60;
    CGtV3d field_70;
    CGtV3d field_80;
};
extern UnkStruct_004D5C40 D_004BBFB0;
extern CGtV4d D_01D9D190;

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004D5C40_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}
static inline CGtV3d func_004D5C40_inl1(float x, float y, float z)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z;
    return CGtV3d(*(volatile u_long128 *)&t.q);
}

// 0x004D5C40
extern "C" void func_004D5C40()
{
    D_01D9D190 = func_004D5C40_inl0(491.15646f, 721.33453f, 551.7273f, 301.12344f);
    D_004BBFB0.field_0 = func_004D5C40_inl0(8388608.0f, 8388608.0f, 8388608.0f, 8388608.0f);
    D_004BBFB0.field_10 = func_004D5C40_inl1(0.0f, 1.0f, 0.0f);
    D_004BBFB0.field_20 = func_004D5C40_inl1(0.0f, 0.5f, 0.0f);
    D_004BBFB0.field_30 = func_004D5C40_inl1(1.5f, 1.5f, 1.5f);
    D_004BBFB0.field_40 = func_004D5C40_inl1(1.0f, 1.0f, 1.0f);
    D_004BBFB0.field_50 = func_004D5C40_inl1(1.4f, 0.0f, 0.0f);
    D_004BBFB0.field_60 = func_004D5C40_inl1(1.1f, 0.0f, 0.0f);
    D_004BBFB0.field_70 = func_004D5C40_inl1(1.0f, 0.9f, 0.0f);
    D_004BBFB0.field_80 = func_004D5C40_inl1(0.9f, 0.9f, 0.9f);
}
