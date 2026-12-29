#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004D8450 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    CGtV2d field_20;
    CGtV2d field_28;
    float field_30;
    unsigned char pad_34[0x4];
    CGtV2d field_38;
    CGtV2d field_40;
    float field_48;
};
extern UnkStruct_004D8450 D_004C5618;

// 0x004D8450
extern "C" void func_004D8450()
{
    D_004C5618.field_0.Set(64.0f, 112.0f);
    D_004C5618.field_8.Set(513, 241.0f);
    D_004C5618.field_10.Set(320.0f, 240.0f);
    D_004C5618.field_18.Set(64.0f, 80.0f);
    D_004C5618.field_20.Set(513, 321);
    D_004C5618.field_28.Set(320.0f, 240.0f);
    D_004C5618.field_30 = D_004C5618.field_20.X() - 32.0f;
    D_004C5618.field_38.Set(4.0f, 4.0f);
    D_004C5618.field_40.Set(42.0f, 32.0f);
    D_004C5618.field_48 = 24.0f + D_004C5618.field_38.Y();
}
