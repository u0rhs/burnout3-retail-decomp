#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV2d D_004D3760[5];
struct UnkStruct_004DD580_1 {
    CGtV2d field_0;
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    float field_20;
};
extern UnkStruct_004DD580_1 D_004D38A8;

// [G] the left edge of the box after this one: gap + (position + width)
static inline float func_004DD580_inl2(float gap, const CGtV2d &pos, const CGtV2d &size)
{
    gap += pos.X() + size.X();
    return gap;
}

// 0x004DD580
extern "C" void func_004DD580()
{
    D_004D3760[0].Set(320.0f, 184.0f);
    D_004D3760[1].Set(0.5f, 0.5f);
    D_004D3760[2].Set(64.0f, 112.0f);
    D_004D3760[3].Set(0.0f, 0.0f);
    D_004D3760[4].Set(513, 145.0f);
    D_004D38A8.field_0.Set(48.0f, 96.0f);
    D_004D38A8.field_8.Set(544.0f, 304.0f);
    D_004D38A8.field_10.Set(func_004DD580_inl2(8.0f, D_004D38A8.field_0, D_004D38A8.field_8), 96.0f);
    D_004D38A8.field_18.Set(0.5f, 0.0f);
    D_004D38A8.field_20 = 304.0f;
}
