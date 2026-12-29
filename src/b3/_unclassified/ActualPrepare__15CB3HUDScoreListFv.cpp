#include "b3/GtMathPs2.h"
// [G] N182: scoped optimiser pragma found by the pragma sweep (psweep_all.py)
#pragma push
#pragma opt_lifetimes off

enum EHUDAlign {};
class CGt2dFrame;
struct UnkStruct_003CB090_pad {
    unsigned char pad_0[0x10];
    UnkStruct_003CB090_pad() {}
    ~UnkStruct_003CB090_pad() {}
};
struct UnkStruct_003CB090_car { unsigned char pad_0[0x1160]; unsigned char field_1160; };
struct UnkStruct_D_00522660 {
    unsigned char pad_0[0x12AD28];
    UnkStruct_003CB090_car * field_12AD28[10];
};
struct UnkStruct_003CB090_e1 { unsigned char pad_0[0x70]; };
struct UnkStruct_D_0066A4C0 {
    unsigned char pad_0[0x10];
    GtMathPs2::CGtV4d field_10;
    GtMathPs2::CGtV4d field_20;
    GtMathPs2::CGtV4d field_30;
    GtMathPs2::CGtV4d field_40;
    GtMathPs2::CGtV4d field_50;
};
struct UnkStruct_D_0051BA44 { unsigned char pad_0[0x10]; };
struct UnkStruct_D_0064D37C { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_D_0064E510 { unsigned char field_0; unsigned char pad_1[0xF]; };
struct UnkStruct_003CB090 {
    unsigned char pad_0[0x4];
    UnkStruct_003CB090_e1 * field_4;
    int field_8;
    unsigned char pad_C[0x4];
    short field_10;
    unsigned char pad_12[0xA];
    signed char field_1C;
    unsigned char pad_1D[0x3];
    int field_20[12];
    int field_50[5];
    int field_64[0x7F];
    unsigned char field_260;
    unsigned char pad_261[0x3];
    EHUDAlign field_264;
    int field_268;
    int field_26C;
    int field_270;
};

union UnkStruct_gg_0066A3D0 {
    struct { char p[0xF0]; UnkStruct_D_0066A4C0 m; } uF0;
};
extern UnkStruct_gg_0066A3D0 D_0066A3D0;

union UnkStruct_gg_004EE040 {
    struct { char p[0x2DA04]; UnkStruct_D_0051BA44 m; } u2DA04;
};
extern UnkStruct_gg_004EE040 D_004EE040;

union UnkStruct_gg_00522660 {
    struct { UnkStruct_D_00522660 m; } u0;
    struct { char p[0x12AD1C]; UnkStruct_D_0064D37C m; } u12AD1C;
};
extern UnkStruct_gg_00522660 D_00522660;

union UnkStruct_gg_0064D3B0 {
    struct { char p[0x1160]; UnkStruct_D_0064E510 m; } u1160;
};
extern UnkStruct_gg_0064D3B0 D_0064D3B0;

extern "C" void Prepare__15CB3HUDComponentFiiii9EHUDAligni(void *, int, int, int, int, EHUDAlign, int);
extern "C" int ConstructObject__10CGt2dSceneFiP10CGt2dFrame(void *, int, void *);
extern "C" void Prepare__24CB3HUDBackground2dObjectFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dQ29GtMathPs26CGtV4dUi(void *, const GtMathPs2::CGtV2d &, const GtMathPs2::CGtV2d &, const GtMathPs2::CGtV2d &, GtMathPs2::CGtV4d, unsigned int);
extern "C" int func_00271A00(void *, int);
extern "C" void func_003824D0(void *, const GtMathPs2::CGtV2d &, const GtMathPs2::CGtV2d &, float, GtMathPs2::CGtV4d, GtMathPs2::CGtV4d, void *, int, float, float);
extern "C" void func_003CAAB0(void *);
extern UnkStruct_D_0066A4C0 D_0066A4C0;

extern "C" void ActualPrepare__15CB3HUDScoreListFv(UnkStruct_003CB090 * self)
{
    void *scene = (char *)&self->field_4[self->field_1C] + 0x14;

    short * slot;
    int s3 = 1;
    int k; int j;
    UnkStruct_D_0066A4C0 * const mgr = &D_0066A4C0;
    int * pv819;
    self->field_260 = 1;

    for (int i = 0; i < (&D_00522660)->u12AD1C.m.field_0; ++i) {
        UnkStruct_D_00522660 * pv398;
        pv398 = &(&D_00522660)->u0.m;
        __typeof__(pv398->field_12AD28) &pv281 = pv398->field_12AD28;
        __typeof__(pv281[i]) *pv4 = &pv281[i];
        __typeof__(pv281[i]->field_1160) pv311 = (*pv4)->field_1160;
        if (pv311 == 0) {
            s3 += 2;
        }
    }
    Prepare__15CB3HUDComponentFiiii9EHUDAligni(self, 2, s3, (float)1, 0, self->field_264, self->field_268);

    self->field_26C = self->field_10 + 1;
    self->field_270 = self->field_10;
    j = 0;
goto tlbpv619;
lbpv619:;
{
        {
        __typeof__((CGt2dFrame *)self->field_8) pv142 = (CGt2dFrame *)self->field_8;
        self->field_20[j] = ConstructObject__10CGt2dSceneFiP10CGt2dFrame(scene, self->field_26C, pv142); }
    }
j++;
tlbpv619:
if (((s3 > j) != 0)) goto lbpv619;
    for (; ((j < 12) != (int)0); j++) {
        __typeof__((unsigned int)j) pv687 = (unsigned int)j;
        self->field_20[pv687] = 0;
    }
    { int j = 0;
__typeof__(5 > j) pv212 = 5 > j;
if (pv212) { do {
        self->field_50[j] = 0;

j++; } while (5 > j); } }
    k = 0;
    j = 0;
while (j < ((&D_00522660)->u12AD1C.m.field_0)) {
        __typeof__((&D_00522660)->u0.m.field_12AD28) &pv899 = (&D_00522660)->u0.m.field_12AD28;
        if (!(pv899[j]->field_1160)) {
            __typeof__((CGt2dFrame *)self->field_8) pv412 = (CGt2dFrame *)self->field_8;
            pv819 = &self->field_64[k];
            *pv819 = ConstructObject__10CGt2dSceneFiP10CGt2dFrame(scene, self->field_270, pv412);
            Prepare__24CB3HUDBackground2dObjectFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dQ29GtMathPs26CGtV4dUi((void *)*pv819, GtMathPs2::CGtV2d(-30.0f, 0.0f + 120.0f + (k) * 27.0f), GtMathPs2::CGtV2d(0.0f, 0.0f), GtMathPs2::CGtV2d(210.0f, 24.0f), mgr->field_10, 2);
            k++;
        }

j++; }

    __typeof__(self->field_270) pv299 = self->field_270;
    *(&self->field_64[j]) = ConstructObject__10CGt2dSceneFiP10CGt2dFrame(scene, pv299, (CGt2dFrame *)self->field_8);
    Prepare__24CB3HUDBackground2dObjectFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dQ29GtMathPs26CGtV4dUi((void *)*(&self->field_64[j]), GtMathPs2::CGtV2d(-30.0f, 0.0f), GtMathPs2::CGtV2d(0.0f, 0.0f), GtMathPs2::CGtV2d(210.0f, 27.0f), mgr->field_10, 2);
    GtMathPs2::CGtV4d cb;
    GtMathPs2::CGtV4d ca;
    UnkStruct_003CB090_pad padslot; // [G] N140 frame pad
    int msg;

    __typeof__(D_0064D3B0.u1160.m) *pv955 = &D_0064D3B0.u1160.m;
    if ((*pv955).field_0 != 0) {
        UnkStruct_D_0066A4C0 * pv247;
        cb = mgr->field_30;
        pv247 = mgr;

        msg = 0x8B1;
        ca = pv247->field_50;
    } else {
        cb = mgr->field_40;

        ca = GtMathPs2::CGtV4d(0.2f, 0.4f, 0.6f, 1.0f);
        msg = 0x8B0;
    }
    const int text = func_00271A00(&D_004EE040.u2DA04.m, msg);
    UnkStruct_003CB090 * pv549 = self;
    float pv752 = 0.0f;
    func_003824D0((void *)(pv549->field_20[s3 - 1]), GtMathPs2::CGtV2d(0.0f, 0.0f), GtMathPs2::CGtV2d(0.0f, pv752), 40.0f, cb, ca, (void *)(text), 0x21, 1.0f, 3.4028235e+38f);
    func_003CAAB0(pv549);
}

#pragma pop
