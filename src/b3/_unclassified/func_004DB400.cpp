#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

struct CB3HUDImageUVs { float f[8]; };
struct UnkStruct_004DB400 { CGtV2d field_0; CB3HUDImageUVs field_8; CGtV2d field_28; };
extern UnkStruct_004DB400 D_004CA818;
extern "C" void Construct__14CB3HUDImageUVsFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2d(CB3HUDImageUVs *, const CGtV2d &, const CGtV2d &, const CGtV2d &);

// 0x004DB400
extern "C" void func_004DB400()
{
    D_004CA818.field_0.Set(54.0f, 36.0f);
    Construct__14CB3HUDImageUVsFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2d(&D_004CA818.field_8, CGtV2d(1.0f, 1.0f), CGtV2d(63.0f, 31.0f), CGtV2d(64.0f, 32.0f));
    D_004CA818.field_28.Set(44.0f, 24.0f);
}
