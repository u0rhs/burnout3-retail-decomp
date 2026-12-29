#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004DCD10 {
    CGtV4d field_0;
    CGtV4d field_10;
    CGtV4d field_20;
    CGtV4d field_30;
    unsigned char pad_40[0x20];
    CGtV2d field_60;
    float field_68;
    unsigned char pad_6C[0x4];
    CGtV2d field_70;
    float field_78;
    unsigned char pad_7C[0x4];
    CGtV2d field_80;
    float field_88;
    unsigned char pad_8C[0x4];
    CGtV2d field_90;
};
extern UnkStruct_004DCD10 D_004D2050;
extern float D_004D20A0[];
extern float D_004D20A4[];
extern float D_004D20A8[];
extern float D_004D2090[];
extern float D_004D2094[];
extern float D_004D2098[];

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004DCD10_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004DCD10
extern "C" void func_004DCD10()
{
    D_004D2050.field_0 = func_004DCD10_inl0(0.25882354f, 0.37254903f, 0.5568628f, 1.0f);
    D_004D2050.field_10 = func_004DCD10_inl0(0.36862746f, 0.53333336f, 0.7921569f, 1.0f);
    D_004D2050.field_20 = func_004DCD10_inl0(0.0f, 0.0f, 0.0f, 0.6f);
    D_004D2050.field_30 = func_004DCD10_inl0(0.0f, 0.0f, 0.0f, 0.0f);
    D_004D2050.field_60.Set(80.0f + D_004D20A0[0], 80.0f + D_004D20A4[0]);
    D_004D2050.field_68 = 80.0f + D_004D20A8[0];
    D_004D2050.field_70.Set((47.5f + D_004D2090[0]) - 33.0f, (47.5f + D_004D2094[0]) - 33.0f);
    D_004D2050.field_78 = (47.5f + D_004D2098[0]) - 33.0f;
    D_004D2050.field_80.Set(8.0f + D_004D20A0[0], 8.0f + D_004D20A4[0]);
    D_004D2050.field_88 = 8.0f + D_004D20A8[0];
    D_004D2050.field_90.Set(610, 76.0f);
}
