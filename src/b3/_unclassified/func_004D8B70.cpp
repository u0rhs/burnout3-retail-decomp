#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV4d kB3OnScreenKeyboardSelectedBoxColour;
struct UnkStruct_004D8B70 {
    CGtV4d field_0;
    CGtV2d field_10;
};
extern UnkStruct_004D8B70 kB3OnScreenKeyboardUnSelectedBoxColour;
struct UnkStruct_004D8B70_1 {
    CGtV4d field_0;
    CGtV2d field_10;
    CGtV2d field_18;
    CGtV2d field_20;
    CGtV2d field_28;
    CGtV2d field_30;
    CGtV2d field_38;
    CGtV2d field_40;
    CGtV2d field_48;
    CGtV2d field_50;
    CGtV2d field_58;
    CGtV2d field_60;
    CGtV2d field_68;
    CGtV2d field_70;
};
extern UnkStruct_004D8B70_1 D_004C7060;
extern CGtV2d kB3KeyboardHelpButtonSize[3];
extern unsigned char D_01EA3F40[];
extern "C" void func_00100270(void *, void *, int, int, int);
extern "C" void func_00351A80();   // its address is stored

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004D8B70_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004D8B70
extern "C" void func_004D8B70()
{
    kB3OnScreenKeyboardSelectedBoxColour = func_004D8B70_inl0(0.39215687f, 0.07058824f, 0.101960786f, 1.0f);
    kB3OnScreenKeyboardUnSelectedBoxColour.field_0 = func_004D8B70_inl0(0.0f, 0.0f, 0.0f, 0.0f);
    kB3OnScreenKeyboardUnSelectedBoxColour.field_10.Set(29.0f, 29.0f);
    D_004C7060.field_0 = func_004D8B70_inl0(1.0f, 1.0f, 1.0f, 1.0f);
    D_004C7060.field_10.Set(1.0f, 4.0f);
    D_004C7060.field_18.Set(1.0f, 4.0f);
    D_004C7060.field_20.Set(33.0f, 4.0f);
    D_004C7060.field_28.Set(33.0f, 4.0f);
    D_004C7060.field_30.Set(30.0f, 24.0f);
    D_004C7060.field_38.Set(30.0f, 24.0f);
    D_004C7060.field_40.Set(30.0f, 24.0f);
    D_004C7060.field_48.Set(30.0f, 24.0f);
    D_004C7060.field_50.Set(64.0f, 32.0f);
    D_004C7060.field_58.Set(64.0f, 32.0f);
    D_004C7060.field_60.Set(64.0f, 32.0f);
    D_004C7060.field_68.Set(64.0f, 32.0f);
    D_004C7060.field_70.Set(26.0f, 20.0f);
    kB3KeyboardHelpButtonSize[0].Set(26.0f, 20.0f);
    kB3KeyboardHelpButtonSize[1].Set(26.0f, 20.0f);
    kB3KeyboardHelpButtonSize[2].Set(26.0f, 20.0f);
    func_00100270(D_01EA3F40, (unsigned char *)func_00351A80, 0x0, 0x10, 0x4);
}
