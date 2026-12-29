#include "b3/GtMathPs2.h"
using GtMathPs2::CGtV2d;

struct UnkStruct_3C0430_base {
    u_long128 field_0;
    CGtV2d field_10;
    CGtV2d field_18;
};
struct UnkStruct_3C0430_sub {
    UnkStruct_3C0430_base field_0;
    u_long128 field_20;
    CGtV2d field_30;
    CGtV2d field_38;
    float field_40;
    int field_44;
    void * field_48;
    int field_4C;
    void * GetText() const { return field_48; }
};
struct UnkStruct_3C0430_wide {
    u_long128 field_0;
    CGtV2d field_10;
    CGtV2d field_18;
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
    char * field_34;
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
extern UnkStruct_I D_0064D37C;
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
extern "C" void PrintInt__10CGtUnicodeFPUsii(unsigned short *, int, int, int);
extern "C" int func_0043BC30(const void *, const void *);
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
//(void *, const CGtV2d &, const CGtV2d &, const CGtV2d &, bool, void *, void *, int);
class CB3ResultsData;
class CB3CrashStandingsPage {
public:
    void AddRaceTime(const CB3ResultsData *);
    unsigned char pad_0[0x4];
};
extern char D_004CA320[], D_004CA328[];
extern "C" void func_003C1E00(void *, const void *);
extern "C" int func_003C03D0(const void *, const void *);
extern "C" void func_003BFEE0(void *);

void CB3CrashStandingsPage::AddRaceTime(const CB3ResultsData * p0)
{
    UnkStruct_D_01E90240 * const mgr = &D_01E90240;
    int i;
    func_003C1E00(this, p0);
    qsort(&D_01EA5470, 8, 0x38, (void *)&func_003C03D0);
    if (D_01E8D45A.field_0 != 0) {
        ((CB3TableComponent *)&D_01E8D450)->vfunc_C();
        func_003BFEE0(this);
    }
    for (i = 1; i < D_01EA5638.field_0; i++) {
        char buf[0x23];
        if (D_01EA5470[i - 1].field_0 != 0) {
            snprintf(buf, 0x23, D_004CA320, D_01EA5470[i - 1].field_34);
            ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(buf, D_01EA6B70[i].field_0[0], 0x23);
        } else {
            snprintf(buf, 0x23, D_004CA320, D_004CA328);
            ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(buf, D_01EA6B70[i].field_0[0], 0x23);
        }
        D_01EA6AF0.field_48 = D_01EA6B70[i].field_0[0];
        D_01EA5A80[i].field_0[0] = D_01EA6AF0;
        D_01EA5A80[i].field_0[0].field_20 = mgr->field_10;
        D_01EA5A80[i].field_0[0].field_30 = CGtV2d(0.0f, 0.5f);
        D_01EA6890[i].field_0[0].field_0 = (void *)&RenderText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
        D_01EA6890[i].field_0[0].field_4 = (void *)&GetTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
        D_01EA6890[i].field_0[0].field_8 = &D_01EA5A80[i].field_0[0];
    }
    for (i = 1; i < D_01EA5638.field_0; i++) {
        bool ok = true;
        if (D_01EA5470[i - 1].field_0 != 0) {
            if (D_01EA5470[i - 1].field_30 >= 0) {
                ustrFromInt(D_01EA6B70[i].field_0[2], D_01EA5470[i - 1].field_30, 0, 0);
            } else {
                void * s = func_00271A00(&D_0051BA44, 0x301);
                CopyN__10CGtUnicodeFPUsiPCUs(D_01EA6B70[i].field_0[2], 0x23, s);
            }
        } else {
            ok = false;
        }
        if (ok) {
            D_01EA6AF0.field_48 = D_01EA6B70[i].field_0[2];
            D_01EA5A80[i].field_0[2] = D_01EA6AF0;
            D_01EA5A80[i].field_0[2].field_20 = mgr->field_180;
            D_01EA5A80[i].field_0[2].field_30 = CGtV2d(1.0f, 0.5f);
            D_01EA6890[i].field_0[2].field_0 = (void *)&RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
            D_01EA6890[i].field_0[2].field_4 = (void *)&GetItalicTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
            D_01EA6890[i].field_0[2].field_8 = &D_01EA5A80[i].field_0[2];
        } else {
            D_01EA6890[i].field_0[2].field_0 = 0;
            D_01EA6890[i].field_0[2].field_4 = 0;
            D_01EA6890[i].field_0[2].field_8 = 0;
        }
    }
    D_01E8D450.RecalculateSize();
}
