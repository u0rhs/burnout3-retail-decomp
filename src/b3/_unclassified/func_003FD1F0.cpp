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
    unsigned char pad_1[0x7];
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

extern UnkStruct_3C0430_wide D_01EA5700[];
extern UnkStruct_3C0430_wide D_01EA6AB0;
extern char D_004CEAC8[];
extern char D_004CEAD0[];
extern char D_004CEAD8[];
extern char D_004CEAE0[];
extern "C" void func_003C1990(const CGtV2d &, const CGtV2d &, unsigned short *, void *, const void *);
extern "C" void GetStylisedTextSize__14CB3ResultsPageFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv(CGtV2d *, void *, const void *);

extern "C" void func_003FD1F0(void * unused, int row, int col)
{
    UnkStruct_D_01E90240 * const mgr = &D_01E90240;
    for (int i = 0; i < 7; i++) {
        if (D_01EA5470[row].field_0 != 0) {
            bool ok = true;
            char buf[0x23];
            switch (i) {
            case 0:
                snprintf(buf, 0x23, D_004CEAC8, D_01EA5470[row].field_34);
                ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(buf, D_01EA6B70[i].field_0[col], 0x23);
                break;
            case 1:
                ustrFromInt(D_01EA6B70[i].field_0[col], D_01EA5470[row].field_18, 0, 0);
                break;
            case 2:
                ustrFromInt(D_01EA6B70[i].field_0[col], D_01EA5470[row].field_24, 0, 0);
                break;
            case 3:
                if (D_01EA5470[row].field_20 < 0) {
                    snprintf(buf, 0x23, D_004CEAD8, D_01EA5470[row].field_20);
                } else if (D_01EA5470[row].field_20 != 0) {
                    snprintf(buf, 0x23, D_004CEAE0, D_01EA5470[row].field_20);
                } else {
                    ok = false;
                }
                ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(buf, D_01EA6B70[i].field_0[col], 0x23);
                break;
            case 4:
                if (D_01EA5470[row].field_20 != 0) {
                    ustrFromInt(D_01EA6B70[i].field_0[col], D_01EA5470[row].field_2C, 0, 0);
                } else {
                    ok = false;
                }
                break;
            case 5:
                snprintf(buf, 0x23, D_004CEAD0, D_01EA5470[row].field_1C);
                ConvertUTF8toUTF16Fast__10CGtUnicodeFPCUcPUsi(buf, D_01EA6B70[i].field_0[col], 0x23);
                break;
            case 6:
                break;
            }
            if (ok) {
                if (i == 0) {
                    D_01EA5700[col] = D_01EA6AB0;
                    D_01EA5700[col].field_10.v = CGtV2d(1.0f, 0.5f);
                    D_01EA5700[col].field_20 = 28.0f;
                    D_01EA5700[col].field_28 = D_01EA6B70[i].field_0[col];
                    D_01EA6890[i].field_0[col].field_0 = (void *)&func_003C1990;
                    D_01EA6890[i].field_0[col].field_8 = &D_01EA5700[col];
                    D_01EA6890[i].field_0[col].field_4 = (void *)&GetStylisedTextSize__14CB3ResultsPageFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
                } else {
                    D_01EA5A80[i].field_0[col] = D_01EA6AF0;
                    D_01EA5A80[i].field_0[col].field_48 = D_01EA6B70[i].field_0[col];
                    D_01EA5A80[i].field_0[col].field_20 = mgr->field_180;
                    D_01EA5A80[i].field_0[col].field_30.v = CGtV2d(1.0f, 0.5f);
                    D_01EA6890[i].field_0[col].field_0 = (void *)&RenderItalicText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
                    D_01EA6890[i].field_0[col].field_4 = (void *)&GetItalicTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
                    D_01EA6890[i].field_0[col].field_8 = &D_01EA5A80[i].field_0[col];
                }
            } else {
                D_01EA6890[i].field_0[col].field_0 = 0;
                D_01EA6890[i].field_0[col].field_8 = 0;
                D_01EA6890[i].field_0[col].field_4 = 0;
            }
        } else if (i == 0) {
            void * s = func_00271A00(&D_0051BA44, 0x26B);
            CopyN__10CGtUnicodeFPUsiPCUs(D_01EA6B70[i].field_0[col], 0x23, s);
            D_01EA5700[col] = D_01EA6AB0;
            D_01EA5700[col].field_10.v = CGtV2d(1.0f, 0.5f);
            D_01EA5700[col].field_20 = 35.0f;
            D_01EA5700[col].field_28 = D_01EA6B70[i].field_0[col];
            D_01EA6890[i].field_0[col].field_0 = (void *)&func_003C1990;
            D_01EA6890[i].field_0[col].field_8 = &D_01EA5700[col];
            D_01EA6890[i].field_0[col].field_4 = (void *)&GetStylisedTextSize__14CB3ResultsPageFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
        } else {
            D_01EA5A80[i].field_0[col] = D_01EA6AF0;
            D_01EA6890[i].field_0[col].field_0 = 0;
            D_01EA6890[i].field_0[col].field_4 = 0;
            D_01EA6890[i].field_0[col].field_8 = &D_01EA5A80[i].field_0[col];
            D_01EA5A80[i].field_0[col].field_48 = 0;
        }
    }
}
