#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004D8A80 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    CGtV2d field_20;
    CGtV2d field_28;
    CGtV2d field_30;
    CGtV2d field_38;
    CGtV2d field_40;
    float field_48;
};
extern UnkStruct_004D8A80 D_004C6F50;

// [G] the left edge of the box after this one: gap + (position + width)
static inline float func_004D8A80_inl2(float gap, const CGtV2d &pos, const CGtV2d &size)
{
    gap += pos.X() + size.X();
    return gap;
}

// 0x004D8A80
extern "C" void func_004D8A80()
{
    D_004C6F50.field_0.Set(320.0f, 168.0f);
    D_004C6F50.field_8.Set(0.5f, 0.5f);
    D_004C6F50.field_10.Set(64.0f, 112.0f);
    D_004C6F50.field_18.Set(0.0f, 0.0f);
    D_004C6F50.field_20.Set(513, 113.0f);
    D_004C6F50.field_28.Set(48.0f, 96.0f);
    D_004C6F50.field_30.Set(544.0f, 224.0f);
    D_004C6F50.field_38.Set(func_004D8A80_inl2(8.0f, D_004C6F50.field_28, D_004C6F50.field_30), 96.0f);
    D_004C6F50.field_40.Set(0.5f, 0.0f);
    D_004C6F50.field_48 = 224.0f;
}
