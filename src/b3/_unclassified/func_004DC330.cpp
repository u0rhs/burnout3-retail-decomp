#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV2d D_004E2F10;
extern CGtV2d D_004E2F18;
extern CGtV2d D_004E2F20;
extern CGtV2d D_004E2F28;
extern CGtV2d D_004E2F30;
extern CGtV4d D_01EB5CF0;

// 0x004DC330
extern "C" void func_004DC330()
{
    D_004E2F10.Set(450.0f, 215.0f);
    D_004E2F28.Set(0.0f, 0.0f);
    D_004E2F18.Set(0.5f, 0.5f);
    D_004E2F20.Set(240.0f, 272.0f);
    D_01EB5CF0 = CGtV4d(1.0f, 1.0f, 1.0f, 1.0f);
    D_004E2F30.Set(1.0f, 1.0f);
}
