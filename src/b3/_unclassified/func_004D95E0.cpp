#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004D95E0 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    float field_20;
};
extern UnkStruct_004D95E0 D_004C90E0;

// [G] the left edge of the box after this one: gap + (position + width)
static inline float func_004D95E0_inl2(float gap, const CGtV2d &pos, const CGtV2d &size)
{
    gap += pos.X() + size.X();
    return gap;
}

// 0x004D95E0
extern "C" void func_004D95E0()
{
    D_004C90E0.field_0.Set(48.0f, 96.0f);
    D_004C90E0.field_8.Set(544.0f, 224.0f);
    D_004C90E0.field_10.Set(func_004D95E0_inl2(8.0f, D_004C90E0.field_0, D_004C90E0.field_8), 96.0f);
    D_004C90E0.field_18.Set(0.5f, 0.0f);
    D_004C90E0.field_20 = 224.0f;
}
