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
struct UnkStruct_3C0430_wide {
    u_long128 field_0;
    UnkStruct_3C0430_u30 field_10;
    unsigned long field_18;
    float field_20;
    int field_24;
    void * field_28;
    int field_2C;
    int field_30;
};
struct UnkStruct_3C0430_row { UnkStruct_3C0430_sub field_0[5]; };
struct UnkStruct_3C0430_cell { void * field_0; void * field_4; void * field_8; };
struct UnkStruct_3C0430_desc { UnkStruct_3C0430_cell field_0[5]; };
struct UnkStruct_3C0430_rec {
    unsigned char field_0;
    unsigned char field_1;
    unsigned char field_2;
    unsigned char field_3;
    int field_4;
    float field_8;
    float field_C;
    int field_10;
    int field_14;
    int field_18;
    int field_1C;
    int field_20;
    int field_24;
    int field_28;
    int field_2C;
    int field_30;
    int field_34;
};
struct UnkStruct_3C0430_str { unsigned short field_0[5][0x23]; };
struct UnkStruct_D_01E90240 {
    unsigned char pad_0[0x10];
    u_long128 field_10;
    unsigned char pad_20[0x160];
    u_long128 field_180;
};
struct UnkStruct_B { unsigned char field_0; unsigned char pad_1[0xF]; };
struct UnkStruct_I { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_P { unsigned char pad_0[0x10]; };
struct UnkStruct_PT { void * field_0; unsigned char pad_4[0xC]; };
extern UnkStruct_D_01E90240 D_01E90240;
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
extern "C" int snprintf(char *, int, const char *, ...);
extern "C" void ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(char *, unsigned short *, int);
extern "C" unsigned short * ustrFromInt(unsigned short *, int, int, int);
extern "C" unsigned short * CopyN__10CGtUnicodeFPUsiPCUs(unsigned short *, int, void *);
extern "C" void *func_00271A00(void *, int);
extern "C" void RenderText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv(const CGtV2d &, const CGtV2d &, unsigned short *, void *, const void *);
extern "C" void GetTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv(CGtV2d *, void *, const void *);
extern "C" void RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv(const CGtV2d &, const CGtV2d &, unsigned short *, void *, const void *);
extern "C" void GetItalicTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv(CGtV2d *, void *, const void *);

extern UnkStruct_3C0430_wide D_01EA5700[];
extern UnkStruct_3C0430_wide D_01EA6AB0;
extern char D_004CEAC8[];
extern char D_004CEAD0[];
extern char D_004CEAD8[];
extern char D_004CEAE0[];
extern "C" void func_003C1990(const CGtV2d &, const CGtV2d &, unsigned short *, void *, const void *);
extern "C" void GetStylisedTextSize__14CB3ResultsPageFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv(CGtV2d *, void *, const void *);

struct UnkStruct_3C0430_col { float field_0; float field_4; int field_8; };
struct UnkStruct_3C0430_hgt { float field_0; int field_4; int field_8; };
extern UnkStruct_3C0430_hgt D_01EA5650[];
extern UnkStruct_3C0430_col D_01EA56C0[];
extern UnkStruct_I D_01EA563C;
extern UnkStruct_P D_01EA5630;
extern UnkStruct_P D_01EA6B40;
class CB3TableComponent {
public:
    void RecalculateSize();
    virtual void vfunc_8();
    virtual void vfunc_C();
    unsigned char pad_4[0xC];
};
extern CB3TableComponent D_01E8D450;
extern "C" int func_0033FF10(void *, const CGtV2d &, const CGtV2d &, const CGtV2d &, bool, void *, void *, int);
struct UnkStruct_003FD850 {
    unsigned char pad_0[0x8];
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
    unsigned char pad_20[0x28];
    unsigned char field_48;
    unsigned char field_49;
};
extern float D_004E0C74;
extern "C" void func_003C1FC0(void *);

extern "C" void func_003FD850(UnkStruct_003FD850 * self)
{
    UnkStruct_D_01E90240 * mgr = &D_01E90240;
    func_003C1FC0(self);
    D_01EA5638.field_0 = 7;
    for (int i = 0; i < 7; i++) {
        D_01EA5650[i].field_0 = 10.0f;
    }
    bool fresh;
    if (self->field_49 != 0) {
        D_01EA56C0[0].field_4 = 150.0f;
        D_01EA56C0[0].field_0 = 40.0f;
        D_01EA56C0[1].field_4 = 140.0f;
        D_01EA56C0[1].field_0 = 5.0f;
        D_01EA56C0[2].field_4 = 0.0f;
        D_01EA56C0[2].field_0 = 0.0f;
        D_01EA56C0[3].field_4 = 140.0f;
        fresh = false;
        D_01EA56C0[3].field_0 = 5.0f;
    } else {
        D_01EA56C0[0].field_4 = 150.0f;
        D_01EA56C0[0].field_0 = 40.0f;
        D_01EA56C0[1].field_4 = 140.0f;
        D_01EA56C0[1].field_0 = 5.0f;
        fresh = true;
    }
    for (int i = 0; i < D_01EA5638.field_0; i++) {
        bool keep = true;
        D_01EA5A80[i].field_0[0] = D_01EA6AF0;
        switch (i) {
        case 0:
            D_01EA5A80[i].field_0[0].field_48 = 0;
            keep = false;
            break;
        case 1:
            D_01EA5A80[i].field_0[0].field_48 = func_00271A00(&D_0051BA44, 0x2F0);
            break;
        case 2:
            D_01EA5A80[i].field_0[0].field_48 = func_00271A00(&D_0051BA44, 0x2F2);
            break;
        case 3:
            D_01EA5A80[i].field_0[0].field_48 = func_00271A00(&D_0051BA44, 0x2F1);
            break;
        case 4:
            D_01EA5A80[i].field_0[0].field_48 = func_00271A00(&D_0051BA44, 0x2F3);
            break;
        case 5:
            D_01EA5A80[i].field_0[0].field_48 = func_00271A00(&D_0051BA44, 0x2F4);
            break;
        case 6:
            if (self->field_48 != 0) {
                D_01EA5A80[i].field_0[0].field_48 = func_00271A00(&D_0051BA44, 0x304);
            } else {
                D_01EA5A80[i].field_0[0].field_48 = 0;
                keep = false;
            }
            break;
        }
        if (keep) {
            D_01EA5A80[i].field_0[0].field_30.v = CGtV2d(0.0f, 0.5f);
            D_01EA5A80[i].field_0[0].field_20 = mgr->field_10;
            D_01EA5A80[i].field_0[0].field_40 = 20.0f;
            D_01EA6890[i].field_0[0].field_0 = (void *)&RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
            D_01EA6890[i].field_0[0].field_4 = (void *)&GetItalicTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
            D_01EA6890[i].field_0[0].field_8 = &D_01EA5A80[i].field_0[0];
        } else {
            D_01EA6890[i].field_0[0].field_0 = 0;
            D_01EA6890[i].field_0[0].field_4 = 0;
            D_01EA6890[i].field_0[0].field_8 = 0;
        }
    }
    if (self->field_49 != 0) {
        self->field_8 = CGtV2d(70.0f, 95.0f);
        self->field_10 = CGtV2d(0.0f, 0.0f);
        self->field_18 = CGtV2d(500.0f, 305);
        func_0033FF10(&D_01E8D450, CGtV2d(70.0f, 95.0f), CGtV2d(0.0f, 0.0f), CGtV2d(500.0f, 305), fresh, &D_01EA5630, &D_01EA6B40, 0);
    } else {
        self->field_8 = CGtV2d(D_004E0C74, 95.0f);
        self->field_10 = CGtV2d(0.0f, 0.0f);
        self->field_18 = CGtV2d(355, 305);
        func_0033FF10(&D_01E8D450, CGtV2d(D_004E0C74, 95.0f), CGtV2d(0.0f, 0.0f), CGtV2d(355, 305), fresh, &D_01EA5630, &D_01EA6B40, 0);
    }
    D_01E8D450.RecalculateSize();
}
