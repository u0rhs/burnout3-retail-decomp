#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004DD140 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV4d field_10;
    CGtV4d field_20;
    CGtV4d field_30;
    CGtV4d field_40;
};
extern UnkStruct_004DD140 D_004D3130;
extern unsigned char D_004D3180[];
extern unsigned char D_004D3190[];
extern "C" void _CalculateUV__15CB3MenuImageUVsFffffffUi(void *, int, float, float, float, float, float, float);

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004DD140_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004DD140
extern "C" void func_004DD140()
{
    D_004D3130.field_0.Set(1.2f, 1.2f);
    D_004D3130.field_8.Set(40.0f, 0.0f);
    D_004D3130.field_10 = func_004DD140_inl0(0.0f, 0.0f, 0.0f, 0.0f);
    D_004D3130.field_20 = func_004DD140_inl0(0.8f, 0.8f, 0.8f, 1.0f);
    D_004D3130.field_30 = func_004DD140_inl0(0.0f, 0.0f, 0.0f, 0.4f);
    D_004D3130.field_40 = func_004DD140_inl0(1.0f, 1.0f, 0.3f, 1.0f);
    _CalculateUV__15CB3MenuImageUVsFffffffUi(D_004D3180, 0x0, 128.0f, 0.0f, 64.0f, 64.0f, 256.0f, 128.0f);
    _CalculateUV__15CB3MenuImageUVsFffffffUi(D_004D3190, 0x0, 64.0f, 0.0f, 64.0f, 64.0f, 256.0f, 128.0f);
}
