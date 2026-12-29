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
    char field_34[4];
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
extern UnkStruct_3C0430_wide D_01EA5700[];
extern UnkStruct_3C0430_wide D_01EA6AB0;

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
struct UnkStruct_003BFEE0 {
    unsigned char pad_0[0x8];
    CGtV2d field_8;
    CGtV2d field_10;
    CGtV2d field_18;
};
struct UnkStruct_003BFEE0_b {
    virtual void vfunc_8();
    virtual void vfunc_C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88();
    virtual void vfunc_8C();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9C();
    virtual int vfunc_A0();
    virtual void vfunc_A4();
    virtual int vfunc_A8();
    virtual void vfunc_AC();
    virtual void vfunc_B0();
    virtual void vfunc_B4();
    virtual void vfunc_B8();
    virtual void vfunc_BC();
    virtual void vfunc_C0();
    virtual void vfunc_C4();
    virtual void vfunc_C8();
    virtual void vfunc_CC();
    virtual void vfunc_D0();
    virtual void vfunc_D4();
    virtual void vfunc_D8();
    virtual void vfunc_DC();
    virtual void vfunc_E0();
    virtual void vfunc_E4();
    virtual void vfunc_E8();
    virtual void vfunc_EC();
    virtual void vfunc_F0();
    virtual void vfunc_F4();
    virtual void vfunc_F8();
    virtual void vfunc_FC();
    virtual int vfunc_100();
};
struct UnkStruct_003BFEE0_a {
    unsigned char pad_0[0x1B0];
    virtual void vfunc_8();
    virtual void vfunc_C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual int vfunc_20();
    UnkStruct_003BFEE0_b * field_1B4;
    bool func_003BFEE0_inl1(int n) { return n < vfunc_20(); }
    bool func_003BFEE0_inl2(int n) { return n >= vfunc_20(); }
};
struct UnkStruct_D_0051BA88 { UnkStruct_003BFEE0_a * field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_D_01E32AE0 { int field_0; int field_4; int field_8[8]; int field_28; };
extern UnkStruct_D_0051BA88 D_0051BA88;
extern UnkStruct_D_01E32AE0 D_01E32AE0;
extern UnkStruct_B D_01E65499;
extern UnkStruct_B D_0051BA3B;
extern UnkStruct_I D_0064D3A0;
extern "C" void func_003C1FC0(void *);
extern "C" void func_00310180(void *, void *, const void *);
extern "C" void func_001A3AA0(void *, void *, int *);
extern "C" void func_003C1990(const CGtV2d &, const CGtV2d &, unsigned short *, void *, const void *);
extern "C" void GetStylisedTextSize__14CB3ResultsPageFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv(CGtV2d *, void *, const void *);
static inline int func_003BFEE0_inl0(const UnkStruct_D_01E32AE0 & t) {
    int i;
    int n = 0;
    for (i = 0; i < t.field_28; i++) {
        if (t.field_8[i] != 0) {
            n++;
        }
    }
    return n;
}
static inline void func_003BFEE0_inl3(int a, int b) { D_01EA5638.field_0 = b + a + 1; }

extern "C" void func_003BFEE0(UnkStruct_003BFEE0 * self)
{
    UnkStruct_D_01E90240 * const mgr = &D_01E90240;
    func_003C1FC0(self);
    UnkStruct_003BFEE0_b * mode = D_0051BA88.field_0->field_1B4;
    if (mode->vfunc_A0() != 0 && mode->vfunc_A8() == 0 && D_01E65499.field_0 == 0) {
        D_01EA5638.field_0 = D_0051BA3B.field_0 + 1;
    } else {
        const int m = D_0064D3A0.field_0;
        const int k = func_003BFEE0_inl0(D_01E32AE0);
        D_01EA5638.field_0 = k + m + 1;
    }
    D_01EA5650[0].field_0 = 0.0f;
    D_01EA5650[1].field_0 = 7.0f;
    D_01EA5650[2].field_0 = 7.0f;
    D_01EA5650[3].field_0 = 7.0f;
    D_01EA5650[4].field_0 = 7.0f;
    D_01EA5650[5].field_0 = 7.0f;
    D_01EA5650[6].field_0 = 7.0f;
    D_01EA5650[7].field_0 = 7.0f;
    D_01EA5650[8].field_0 = 7.0f;
    D_01EA56C0[0].field_4 = 200.0f;
    D_01EA56C0[0].field_0 = 40.0f;
    D_01EA56C0[1].field_4 = 50.0f;
    D_01EA56C0[1].field_0 = 5.0f;
    D_01EA56C0[2].field_4 = 200.0f;
    D_01EA56C0[2].field_0 = 5.0f;
    D_01EA6AF0.field_40 = 22.0f;
    UnkStruct_003BFEE0_a * const game = D_0051BA88.field_0;
    int left;
    bool done;
    const int h = mode->vfunc_100();
    if (h >= game->vfunc_20()) {
        done = true;
    } else {
        done = false;
        left = mode->vfunc_100();
    }
    if (done && D_01EA5470[0].field_0 != 0) {
        func_00310180(D_01EA6B70[0].field_0[2], func_00271A00(&D_0051BA44, 0x305), D_01EA5470[0].field_34);
        D_01EA5700[2] = D_01EA6AB0;
        D_01EA5700[2].field_28 = D_01EA6B70[0].field_0[2];
        D_01EA5700[2].field_10 = CGtV2d(1.0f, 0.5f);
        D_01EA6890[0].field_0[2].field_0 = (void *)&func_003C1990;
        D_01EA6890[0].field_0[2].field_8 = &D_01EA5700[2];
        D_01EA6890[0].field_0[2].field_4 = (void *)&GetStylisedTextSize__14CB3ResultsPageFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
    } else {
        func_001A3AA0(D_01EA6B70[0].field_0[2], func_00271A00(&D_0051BA44, 0x26A), &left);
        D_01EA6AF0.field_48 = D_01EA6B70[0].field_0[2];
        D_01EA5A80[0].field_0[2] = D_01EA6AF0;
        D_01EA5A80[0].field_0[2].field_20 = mgr->field_10;
        D_01EA5A80[0].field_0[2].field_30 = CGtV2d(1.0f, 0.5f);
        D_01EA6890[0].field_0[2].field_0 = (void *)&RenderText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
        D_01EA6890[0].field_0[2].field_4 = (void *)&GetTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
        D_01EA6890[0].field_0[2].field_8 = &D_01EA5A80[0].field_0[2];
    }
    self->field_8 = CGtV2d(60.0f, 95.0f);
    self->field_10 = CGtV2d(0.0f, 0.0f);
    self->field_18 = CGtV2d(520.0f, 305);
    func_0033FF10(&D_01E8D450, CGtV2d(60.0f, 95.0f), CGtV2d(0.0f, 0.0f), CGtV2d(520.0f, 305), false, &D_01EA5630, &D_01EA6B40, 0);
    D_01E8D450.RecalculateSize();
}
