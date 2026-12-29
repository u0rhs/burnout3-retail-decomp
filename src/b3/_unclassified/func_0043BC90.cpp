#include "b3/GtMathPs2.h"
using GtMathPs2::CGtV2d;

union UnkStruct_3C0430_u30 { unsigned long u; CGtV2d v; };  // [G] retail copies it as one ld/sd, stores it as a CGtV2d
struct UnkStruct_3C0430_sub {
    u_long128 field_0;
    u_long128 field_10;
    u_long128 field_20;
    UnkStruct_3C0430_u30 field_30;
    unsigned long field_38;
    float field_40;
    int field_44;
    void * field_48;
    int field_4C;
};
struct UnkStruct_3C0430_row { UnkStruct_3C0430_sub field_0[5]; };
struct UnkStruct_3C0430_cell { void * field_0; void * field_4; void * field_8; };
struct UnkStruct_3C0430_desc { UnkStruct_3C0430_cell field_0[5]; };
struct UnkStruct_3C0430_rec {
    unsigned char field_0;
    unsigned char pad_1[0x7];
    float field_8;
    float field_C;
    int field_10;
    unsigned char pad_14[0x20];
    int field_34;
};
struct UnkStruct_3C0430_str { unsigned short field_0[5][0x23]; };
struct UnkStruct_D_01E90240 {
    unsigned char pad_0[0x10];
    u_long128 field_10;
    unsigned char pad_20[0x160];
    u_long128 field_180;
};
struct UnkStruct_D_01E8D450 {
    virtual void vfunc_8();
    virtual void vfunc_C();
    unsigned char pad_4[0xC];
};
struct UnkStruct_B { unsigned char field_0; unsigned char pad_1[0xF]; };
struct UnkStruct_I { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_P { unsigned char pad_0[0x10]; };
struct UnkStruct_PT { void * field_0; unsigned char pad_4[0xC]; };
extern UnkStruct_D_01E90240 D_01E90240;
extern UnkStruct_D_01E8D450 D_01E8D450;
extern UnkStruct_B D_01E8D45A;
extern UnkStruct_I D_01EA5638;
extern UnkStruct_3C0430_rec D_01EA5470[];
extern UnkStruct_3C0430_row D_01EA5A80[];
extern UnkStruct_3C0430_desc D_01EA6890[];
extern UnkStruct_3C0430_str D_01EA6B70[];

extern UnkStruct_3C0430_sub D_01EA6AF0;

extern UnkStruct_PT D_01EA6B38;
extern UnkStruct_P D_0051BA44;
extern char D_004D1D08[];
extern float D_004E0BFC;
extern CGtV2d D_01EA6B20;
extern unsigned long D_01EA6B28;
extern float D_01EA6B30;
extern int D_01EA6B34;
extern int D_01EA6B3C;
extern "C" void func_003B8750(void *, float);
extern "C" void func_0043B770(void *);
extern "C" void PrintInt__10CGtUnicodeFPUsii(unsigned short *, int, int, int);
extern "C" int func_0043BC30(const void *, const void *);
extern "C" void func_003C1E00(int, const void *);
extern "C" void qsort(void *, int, int, void *);
extern "C" void RecalculateSize__17CB3TableComponentFv(void *);
extern "C" int snprintf(char *, int, const char *, ...);
extern "C" void ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(char *, unsigned short *, int);
extern "C" unsigned short * ustrFromInt(unsigned short *, int, int, int);
extern "C" unsigned short * CopyN__10CGtUnicodeFPUsiPCUs(unsigned short *, int, void *);
extern "C" void *func_00271A00(void *, int);
extern "C" void RenderText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv(const CGtV2d &, const CGtV2d &, unsigned short *, void *, const void *);
extern "C" void GetTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv(CGtV2d *, void *, const void *);
extern "C" void RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv(const CGtV2d &, const CGtV2d &, unsigned short *, void *, const void *);
extern "C" void GetItalicTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv(CGtV2d *, void *, const void *);

static inline void func_0043BC90_inl2(unsigned short * str, const float &t) { func_003B8750(str, t); }
static inline void func_0043BC90_inl3(unsigned short * str, int id) { CopyN__10CGtUnicodeFPUsiPCUs(str, 0x23, func_00271A00(&D_0051BA44, id)); }
extern "C" void func_0043BC90(int arg, const void *rec)
{
    UnkStruct_D_01E90240 * const mgr = &D_01E90240;
    int i;
    func_003C1E00(arg, rec);
    qsort(&D_01EA5470, 8, 0x38, (void *)&func_0043BC30);
    bool done;
    if (D_01E8D45A.field_0 != 0) {
        ((UnkStruct_D_01E8D450 *)&D_01E8D450)->vfunc_C();
        func_0043B770((void *)(arg));
        done = false;
    } else {
        done = true;
    }
    for (i = 1; i < D_01EA5638.field_0; i++) {
        char buf[0x23];
        if (D_01EA5470[i - 1].field_0 != 0) {
            snprintf(buf, 0x23, D_004D1D08, D_01EA5470[i - 1].field_34);
            ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(buf, D_01EA6B70[i - 1].field_0[0], 0x23);
        } else {
            void * s = func_00271A00(&D_0051BA44, 0x26B);
            CopyN__10CGtUnicodeFPUsiPCUs(D_01EA6B70[i - 1].field_0[0], 0x23, s);
        }
        D_01EA6AF0.field_48 = D_01EA6B70[i - 1].field_0[0];
        D_01EA6AF0.field_20 = mgr->field_10;
        D_01EA5A80[i].field_0[1] = D_01EA6AF0;
        D_01EA5A80[i].field_0[1].field_30.v = CGtV2d(0.0f, 0.5f);
        D_01EA6890[i].field_0[1].field_0 = (void *)&RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
        D_01EA6890[i].field_0[1].field_8 = &D_01EA5A80[i].field_0[1];
    }
    for (i = 1; i < D_01EA5638.field_0; i++) {
        if (D_01EA5470[i - 1].field_0 != 0) {
            if (D_004E0BFC == D_01EA5470[i - 1].field_C) {
                void * s = func_00271A00(&D_0051BA44, 0x26C);
                CopyN__10CGtUnicodeFPUsiPCUs(D_01EA6B70[i - 1].field_0[1], 0x23, s);
            } else {
                func_0043BC90_inl2(D_01EA6B70[i - 1].field_0[1], D_01EA5470[i - 1].field_C);
            }
            D_01EA6AF0.field_48 = D_01EA6B70[i - 1].field_0[1];
            D_01EA6AF0.field_20 = mgr->field_180;
            D_01EA6AF0.field_30.v = CGtV2d(0.5f, 0.5f);
            D_01EA5A80[i].field_0[2] = D_01EA6AF0;
            D_01EA6890[i].field_0[2].field_0 = (void *)&RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
            D_01EA6890[i].field_0[2].field_8 = &D_01EA5A80[i].field_0[2];
        }
    }
    for (i = 1; i < D_01EA5638.field_0; i++) {
        if (D_01EA5470[i - 1].field_0 != 0) {
            if (D_004E0BFC == D_01EA5470[i - 1].field_8) {
                void * s = func_00271A00(&D_0051BA44, 0x26C);
                CopyN__10CGtUnicodeFPUsiPCUs(D_01EA6B70[i - 1].field_0[2], 0x23, s);
            } else {
                func_0043BC90_inl2(D_01EA6B70[i - 1].field_0[2], D_01EA5470[i - 1].field_8);
            }
            D_01EA6AF0.field_48 = D_01EA6B70[i - 1].field_0[2];
            D_01EA6AF0.field_20 = mgr->field_180;
            D_01EA5A80[i].field_0[3] = D_01EA6AF0;
            D_01EA6890[i].field_0[3].field_0 = (void *)&RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
            D_01EA6890[i].field_0[3].field_8 = &D_01EA5A80[i].field_0[3];
        }
    }
    for (i = 1; i < D_01EA5638.field_0; i++) {
        if (D_01EA5470[i - 1].field_0 != 0) {
            PrintInt__10CGtUnicodeFPUsii(D_01EA6B70[i - 1].field_0[3], D_01EA5470[i - 1].field_10, 1, 0);
            D_01EA6AF0.field_48 = D_01EA6B70[i - 1].field_0[3];
            D_01EA6AF0.field_20 = mgr->field_180;
            D_01EA5A80[i].field_0[4] = D_01EA6AF0;
            D_01EA6890[i].field_0[4].field_0 = (void *)&RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
            D_01EA6890[i].field_0[4].field_8 = &D_01EA5A80[i].field_0[4];
        }
    }
    if (!done) {
        RecalculateSize__17CB3TableComponentFv(&D_01E8D450);
    }
}
