#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004DD070 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    float field_20;
    unsigned char pad_24[0x4];
    CGtV2d field_28;
    CGtV2d field_30;
    float field_38;
};
extern UnkStruct_004DD070 D_004D30A0;
extern CGtV2d D_004E2F98;
extern CGtV2d D_004E2FA0;

// 0x004DD070
extern "C" void func_004DD070()
{
    D_004D30A0.field_0.Set(64.0f, 112.0f);
    D_004D30A0.field_8.Set(513, 241.0f);
    D_004D30A0.field_10.Set(320.0f, 240.0f);
    D_004D30A0.field_18.Set(320.0f, 240.0f);
    D_004D30A0.field_20 = D_004D30A0.field_8.X() - 32.0f;
    D_004D30A0.field_28.Set(4.0f, 4.0f);
    D_004D30A0.field_30.Set(42.0f, 32.0f);
    D_004D30A0.field_38 = 24.0f + D_004D30A0.field_28.Y();
    D_004E2F98.Set(0.0f, 0.5f);
    D_004E2FA0.Set(1.0f, 0.5f);
}
