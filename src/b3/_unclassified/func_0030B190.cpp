#include "b3/GtMath.h"
#include "b3/GtMathPs2.h"
class CB3Burn {
public:
    static float gmarBoostBarSizes[4];
};
struct UnkStruct_0030B190_burn {
    unsigned char pad_0[0x38];
    float field_38;
    unsigned char pad_3C[0x16];
    unsigned char field_52;
};
struct UnkStruct_0030B190_self {
    UnkStruct_0030B190_burn *field_0;
    float field_4;
    float field_8;
    float field_C;
    float field_10;
    float field_14;
    float field_18;
    float field_1C;
    float field_20;
};
struct UnkStruct_0030B190_sub;
struct UnkStruct_0030B190_sub { unsigned char pad_0[0x1033]; unsigned char field_1033; };
struct UnkStruct_0030B190_plr {
    unsigned char pad_0[0xB0];
    GtMathPs2::CGtV4d field_B0;
    unsigned char pad_C0[0xC04];
    UnkStruct_0030B190_sub *field_CC4;
    unsigned char pad_CC8[0x70C];
    float field_13D4;
};
struct UnkStruct_0030B190_car { unsigned char pad_0[0x19AC]; signed char field_19AC; };
struct UnkStruct_0030B190_ent { UnkStruct_0030B190_plr *field_0; unsigned char pad_4[0x2C]; };
struct UnkStruct_D_0055EFEC_B190 { UnkStruct_0030B190_ent field_0[1]; };
struct UnkStruct_D_004F509C_B190 { float field_0; unsigned char pad_4[0xC]; };

union UnkStruct_gg_00522660 {
    struct { char p[0x3C98C]; UnkStruct_D_0055EFEC_B190 m; } u3C98C;
};
extern UnkStruct_gg_00522660 D_00522660;

union UnkStruct_gg_004EE040 {
    struct { char p[0x705C]; UnkStruct_D_004F509C_B190 m; } u705C;
};
extern UnkStruct_gg_004EE040 D_004EE040;

static inline void func_0030B190_inl1(float &r, float x, float lo, float hi)
{
    if (x > lo) {
        if (x < hi) r = (x - lo) / (hi - lo);
        else r = 1.0f;
    } else {
        r = 0.0f;
    }
}
static inline void inl_pv588(UnkStruct_0030B190_self * self)
{
    self->field_18 = (unsigned int)((signed char)0.0f);
}
extern "C" void func_0030B190(UnkStruct_0030B190_self *self, const UnkStruct_0030B190_car *car)
{
    UnkStruct_0030B190_self * pv656 = self;
    __typeof__(D_004EE040.u705C) *pv927 = &D_004EE040.u705C;
    float dt = (*pv927).m.field_0;
    float k2 = 2.2369363f;
    unsigned int pi;
    float k1 = 0.3f;

    pi = car->field_19AC;
    const UnkStruct_0030B190_plr *p;

    p = D_00522660.u3C98C.m.field_0[pi].field_0;
    const float f1 = k1 * p->field_13D4;
    __typeof__(p->field_B0) *pv576 = &p->field_B0;
    float f0 = k2 * ((*pv576).W()); // [C] retail's FPU multiply: 0x30B1DC lwc1 f0, 0xC(sp) (W), 0x30B1E8 mul.s f0, f3, f0 -- the cast keeps the PS2 float model (port lane vu0: without it the host's IEEE multiply ran, 1 ULP off)

    UnkStruct_0030B190_sub *sub = p->field_CC4;
    unsigned char b = sub->field_1033;
    if ((((b)))) { if ((((self->field_14 == 0.0f)))) {
        self->field_14 = 2.0f;
        __typeof__(self->field_0) *pv952 = &self->field_0;

        self->field_1C = GtMath::Min(self->field_18 / 2.5f, (*pv952)->field_38 / CB3Burn::gmarBoostBarSizes[3]);

        inl_pv588(self);
    } }
    __typeof__(self->field_0) *pv266 = &self->field_0;
    if ((!b) && (*pv266)->field_52 == 0) {
        self->field_14 = GtMath::Max(0.0f + self->field_14 - 2.0f * dt, 0.0f);
    } else {
        float pv357 = 2.5f;
        self->field_14 = GtMath::Max((self->field_14) + 0.0f - pv357 * dt, 1.0f);
    }
    float bar = (*pv266)->field_38 / CB3Burn::gmarBoostBarSizes[3];

    if ((*pv266)->field_52 != 0 && (bar > 0.1f)) {
        self->field_10 = GtMath::Min(0.0f + self->field_10 + 0.5714286f * dt, 1.0f);
        if (self->field_10 > 0.5f) {
            self->field_C = GtMath::Min((((self->field_C) + 0.0f)) + ((0.5f * dt)), 1.0f);
        }
        if ((!(self->field_10 <= 0.5f))) {
            self->field_20 = GtMath::Max(0.0f + self->field_20 - 2.0f * dt, 0.0f);
        } else {
            self->field_20 = GtMath::Min(0.0f + self->field_20 + dt * 10.0f, 1.0f);
        }
    } else {
        self->field_10 = GtMath::Max(self->field_10 - dt, 0.0f);
        self->field_C = GtMath::Max(0.0f + self->field_C - dt * 0.5f, 0.0f);
        self->field_20 = GtMath::Max(0.0f + self->field_20 - 2.0f * dt, 0.0f);
        { self->field_18 = self->field_18 + dt; }
    }
    float t; func_0030B190_inl1(t, f0, 0.0f, f1);

    if (pv656->field_4 > t) {
        __typeof__(self->field_4) pv720 = self->field_4;
        self->field_4 = GtMath::Min(pv720 + 2.0f * dt, t);
    } else {
        { self->field_4 = GtMath::Max(self->field_4 - 2.0f * dt, t); }
    }
    func_0030B190_inl1(t, f0, 100.0f, 165.0f);
    if (self->field_4 > t) {
        self->field_8 = GtMath::Min(self->field_8 + dt * 2.0f, t);
    } else {
        self->field_8 = GtMath::Max(self->field_8 - 2.0f * dt, t);
    }
}
