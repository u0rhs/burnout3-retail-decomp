#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004D7BD0 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    CGtV2d field_20;
    float field_28;
    unsigned char pad_2C[0x4];
    CGtV2d field_30;
    CGtV2d field_38;
};
extern UnkStruct_004D7BD0 D_004C4F08;
extern CGtV4d kB3OnlineLobbyRagerTextColour;
extern CGtV4d kB3OnlineLobbyRagerTextSelectedColour;
struct UnkStruct_004D7BD0_1 {
    CGtV4d field_0;
    CGtV2d field_10;
    CGtV2d field_18;
    CGtV2d field_20;
};
extern UnkStruct_004D7BD0_1 kB3OnlineLobbyRagerTextDisabledColour;

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004D7BD0_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// [G] the left edge of the box after this one: gap + (position + width)
static inline float func_004D7BD0_inl2(float gap, const CGtV2d &pos, const CGtV2d &size)
{
    gap += pos.X() + size.X();
    return gap;
}

// 0x004D7BD0
extern "C" void func_004D7BD0()
{
    D_004C4F08.field_0.Set(48.0f, 192.0f);
    D_004C4F08.field_8.Set(0.0f, 0.0f);
    D_004C4F08.field_10.Set(544.0f, 176.0f);
    D_004C4F08.field_18.Set(func_004D7BD0_inl2(8.0f, D_004C4F08.field_0, D_004C4F08.field_10), 192.0f);
    D_004C4F08.field_20.Set(0.5f, 0.0f);
    D_004C4F08.field_28 = 176.0f;
    D_004C4F08.field_30.Set(320.0f, 176.0f);
    D_004C4F08.field_38.Set(0.5f, 0.5f);
    kB3OnlineLobbyRagerTextColour = func_004D7BD0_inl0(0.76862746f, 0.24705882f, 0.30588236f, 1.0f);
    kB3OnlineLobbyRagerTextSelectedColour = func_004D7BD0_inl0(0.8235294f, 0.43137255f, 0.47058824f, 1.0f);
    kB3OnlineLobbyRagerTextDisabledColour.field_0 = func_004D7BD0_inl0(0.5019608f, 0.14509805f, 0.18039216f, 1.0f);
    kB3OnlineLobbyRagerTextDisabledColour.field_10.Set(48.0f, 192.0f);
    kB3OnlineLobbyRagerTextDisabledColour.field_18.Set(0.0f, 0.0f);
    kB3OnlineLobbyRagerTextDisabledColour.field_20.Set(544.0f, 176.0f);
}
