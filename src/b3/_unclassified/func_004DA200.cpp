#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct UnkStruct_004DA200 {
    CGtV2d field_0;
    float field_8;
    unsigned char pad_C[0x4];
    CGtV4d field_10;
    CGtV4d field_20;
};
extern UnkStruct_004DA200 D_004C9A20;

// 0x004DA200
extern "C" void func_004DA200()
{
    D_004C9A20.field_0.Set(4.0f, 4.0f);
    D_004C9A20.field_8 = 10.799999f + D_004C9A20.field_0.Y();
    D_004C9A20.field_10 = CGtV4d(1.0f, 1.0f, 1.0f, 0.6666667f);
    D_004C9A20.field_20 = CGtV4d(1.0f, 1.0f, 1.0f, 0.33333334f);
}
