#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004DC980 {
    CGtV2d field_0;
    CGtV2d field_8;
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
    unsigned char pad_78[0x8];
    CGtV4d field_80;
    CGtV4d field_90;
};
extern UnkStruct_004DC980 D_004D1A40;
extern unsigned char D_01ECDD90[];
extern "C" void func_00100270(void *, void *, int, int, int);
extern "C" void func_0024D4C0();   // its address is stored

// 0x004DC980
extern "C" void func_004DC980()
{
    D_004D1A40.field_0.Set(0.0f, 0.0f);
    D_004D1A40.field_8.Set(0.5f, 0.0f);
    D_004D1A40.field_10.Set(0.5f, 0.5f);
    D_004D1A40.field_18.Set(0.25f, 0.4f);
    func_00100270(D_01ECDD90, (unsigned char *)func_0024D4C0, 0x0, 0x8, 0x2);
    D_004D1A40.field_20.Set(0.0f, 0.0f);
    D_004D1A40.field_28.Set(1.0f, 0.0f);
    D_004D1A40.field_30.Set(0.0f, 1.0f);
    D_004D1A40.field_38.Set(1.0f, 1.0f);
    D_004D1A40.field_40.Set(0.015625f, 0.6875f);
    D_004D1A40.field_48.Set(0.953125f, 1.0f);
    D_004D1A40.field_50.Set(256.0f, 384.0f);
    D_004D1A40.field_58.Set(256.0f, 408.0f);
    D_004D1A40.field_60.Set(384.0f, 32.0f);
    D_004D1A40.field_68.Set(0.0f, 384.0f);
    D_004D1A40.field_70.Set(640.0f, 32.0f);
    D_004D1A40.field_80 = CGtV4d(1.0f, 1.0f, 1.0f, 1.0f);
    D_004D1A40.field_90 = CGtV4d(0.3f, 0.3f, 0.3f, 1.0f);
}
