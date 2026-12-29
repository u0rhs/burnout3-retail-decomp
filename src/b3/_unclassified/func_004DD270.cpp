#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004DD270 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    CGtV2d field_20;
    float field_28;
    unsigned char pad_2C[0x4];
    float field_30;
    unsigned char pad_34[0x10];
    float field_44;
    float field_48;
    unsigned char pad_4C[0x38];
    float field_84;
    float field_88;
};
extern UnkStruct_004DD270 D_004D3418;
extern float D_004D15F0[];
extern float D_004D15E8[];
extern float D_004E0B20;
extern float D_004D15E0[];

// 0x004DD270
extern "C" void func_004DD270()
{
    D_004D3418.field_0.Set(320.0f, 180.0f);
    D_004D3418.field_8.Set(320.0f, 220.0f);
    D_004D3418.field_10.Set(0.0f, 26.0f);
    D_004D3418.field_18.Set(594, 330.0f);
    D_004D3418.field_20.Set(594, 380.0f);
    D_004D3418.field_28 = D_004D15F0[0] + (D_004D15E0[0] + D_004D15E8[0]);
    D_004D3418.field_30 = 2.0f + D_004D3418.field_28;
    D_004D3418.field_44 = D_004E0B20 + D_004D3418.field_28;
    D_004D3418.field_48 = 1.0f + D_004D3418.field_28;
    D_004D3418.field_84 = D_004E0B20 + D_004D3418.field_28;
    D_004D3418.field_88 = 1.0f + D_004D3418.field_28;
}
