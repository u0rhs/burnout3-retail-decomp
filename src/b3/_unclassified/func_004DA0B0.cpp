#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004DA0B0 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    float field_20;
};
extern UnkStruct_004DA0B0 D_004C9948;

// [G] the left edge of the box after this one: gap + (position + width)
static inline float func_004DA0B0_inl2(float gap, const CGtV2d &pos, const CGtV2d &size)
{
    gap += pos.X() + size.X();
    return gap;
}

// 0x004DA0B0
extern "C" void func_004DA0B0()
{
    D_004C9948.field_0.Set(32.0f, 128.0f);
    D_004C9948.field_8.Set(241.0f, 240.0f);
    D_004C9948.field_10.Set(func_004DA0B0_inl2(8.0f, D_004C9948.field_0, D_004C9948.field_8), 128.0f);
    D_004C9948.field_18.Set(0.5f, 0.0f);
    D_004C9948.field_20 = 240.0f;
}
