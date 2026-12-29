#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV3d kPickupUp;
extern CGtV2d kTopUV[];
extern CGtV2d kBottomUV[];
extern CGtV2d kRightUV[];
extern CGtV2d kLeftUV[];
extern CGtV4d D_004C9BF0;
extern float D_004E0EE0;
extern float D_004E0E94;

// 0x004DA310
extern "C" void func_004DA310()
{
    kPickupUp = CGtV3d(0.0f, D_004E0EE0, 0.0f);
    kTopUV[0].Set(0.0f, 0.0f);
    kBottomUV[0].Set(1.0f, 1.0f);
    kRightUV[0].Set(0.0f, 1.0f);
    kLeftUV[0].Set(1.0f, 0.0f);
    D_004C9BF0 = CGtV4d(D_004E0E94, D_004E0E94, D_004E0E94, 1.0f);
}
