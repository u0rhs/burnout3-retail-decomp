#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV2d D_004E2F60;
extern CGtV2d D_004E2F68;
extern CGtV2d D_004E2F70;
extern CGtV2d D_004E2F78;
extern CGtV2d D_004E2F80;
extern CGtV4d D_01ECDEE0;

// 0x004DCEA0
extern "C" void func_004DCEA0()
{
    D_004E2F60.Set(450.0f, 215.0f);
    D_004E2F78.Set(0.0f, 0.0f);
    D_004E2F68.Set(0.5f, 0.5f);
    D_004E2F70.Set(240.0f, 272.0f);
    D_01ECDEE0 = CGtV4d(1.0f, 1.0f, 1.0f, 1.0f);
    D_004E2F80.Set(1.0f, 1.0f);
}
