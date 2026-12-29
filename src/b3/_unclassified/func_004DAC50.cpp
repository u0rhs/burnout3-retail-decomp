#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV2d D_004CA130[2];
extern CGtV3d krB3GlobeSpherePosition;
struct UnkStruct_004DAC50_1 {
    CGtV3d field_0;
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
    CGtV2d field_78;
    CGtV2d field_80;
    CGtV2d field_88;
    CGtV2d field_90;
    CGtV2d field_98;
    CGtV2d field_A0;
    CGtV2d field_A8;
    CGtV2d field_B0;
    CGtV2d field_B8;
};
extern UnkStruct_004DAC50_1 krB3GlobeZoomEndPosition;

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV3d func_004DAC50_inl1(float x, float y, float z)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z;
    return CGtV3d(*(volatile u_long128 *)&t.q);
}

// 0x004DAC50
extern "C" void func_004DAC50()
{
    D_004CA130[0].Set(4.0f, 4.0f);
    D_004CA130[1].Set(480.0f, 120.0f);
    krB3GlobeSpherePosition = func_004DAC50_inl1(75.0f, -10.0f, 500.0f);
    krB3GlobeZoomEndPosition.field_0 = func_004DAC50_inl1(0.0f, 0.0f, 101.0f);
    krB3GlobeZoomEndPosition.field_10.Set(410.0f, 343);
    krB3GlobeZoomEndPosition.field_18.Set(48.0f, 48.0f);
    krB3GlobeZoomEndPosition.field_20.Set(0.5f, 0.5f);
    krB3GlobeZoomEndPosition.field_28.Set(1.0f, 1.0f);
    krB3GlobeZoomEndPosition.field_30.Set(480.0f, 343);
    krB3GlobeZoomEndPosition.field_38.Set(530, 343);
    krB3GlobeZoomEndPosition.field_40.Set(32.0f, 32.0f);
    krB3GlobeZoomEndPosition.field_48.Set(140.0f, 343);
    krB3GlobeZoomEndPosition.field_50.Set(72.0f, 72.0f);
    krB3GlobeZoomEndPosition.field_58.Set(0.5f, 0.5f);
    krB3GlobeZoomEndPosition.field_60.Set(1.0f, 1.0f);
    krB3GlobeZoomEndPosition.field_68.Set(213.0f, 343);
    krB3GlobeZoomEndPosition.field_70.Set(255.0f, 343);
    krB3GlobeZoomEndPosition.field_78.Set(32.0f, 32.0f);
    krB3GlobeZoomEndPosition.field_80.Set(0.5f, 0.0f);
    krB3GlobeZoomEndPosition.field_88.Set(1.0f, 0.5f);
    krB3GlobeZoomEndPosition.field_90.Set(0.0f, 0.0f);
    krB3GlobeZoomEndPosition.field_98.Set(0.5f, 0.5f);
    krB3GlobeZoomEndPosition.field_A0.Set(0.0f, 0.5f);
    krB3GlobeZoomEndPosition.field_A8.Set(0.5f, 1.0f);
    krB3GlobeZoomEndPosition.field_B0.Set(1.0f, 0.6f);
    krB3GlobeZoomEndPosition.field_B8.Set(0.0f, 0.4f);
}
