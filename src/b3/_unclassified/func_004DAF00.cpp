#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004DAF00 {
    CGtV2d field_0;
    float field_8;
    unsigned char pad_C[0x2C];
    float field_38;
    unsigned char pad_3C[0x4];
    CGtV2d field_40;
    CGtV2d field_48;
    CGtV2d field_50;
    CGtV2d field_58;
};
extern UnkStruct_004DAF00 D_004CA290;
extern float D_004CA2A0[];

// 0x004DAF00
extern "C" void func_004DAF00()
{
    D_004CA290.field_0.Set(2.0f, 2.0f);
    D_004CA290.field_8 = 8.099999f + D_004CA290.field_0.Y();
    D_004CA290.field_38 = 320.0f + D_004CA2A0[0];
    D_004CA290.field_40.Set(256.0f, 24.0f);
    D_004CA290.field_48.Set(248.0f, 16.0f);
    D_004CA290.field_50.Set(13.052631f, 16.0f);
    D_004CA290.field_58.Set(48.0f, 24.0f);
}
