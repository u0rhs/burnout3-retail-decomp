#include "b3/GtMathPs2.h"
using GtMathPs2::CGtV2d;

struct UnkStruct_00327AF0_cell {
    unsigned char pad_0[0x20];
    u_long128 field_20;
    CGtV2d field_30;
    unsigned char pad_38[0x8];
    int field_40;
    int field_44;
    int field_48;
    int field_4C;
};
struct UnkStruct_00327AF0_desc {
    float field_0;
    float field_4;
    unsigned char field_8;
};
struct UnkStruct_00327AF0_entry {
    void * field_0;
    void * field_4;
    void * field_8;
};
struct UnkStruct_00327AF0_rowinfo {
    u_long128 field_0;
    CGtV2d field_10;
    CGtV2d field_18;
    CGtV2d field_20;
    CGtV2d field_28;
    int field_30;
    unsigned char pad_34[0xC];
};
struct UnkStruct_00327AF0 {
    unsigned char pad_0[0x40];
    UnkStruct_00327AF0_cell field_40[10][5];
    UnkStruct_00327AF0_rowinfo field_FE0[9];
    int field_1220[10];
    int field_1248[10];
    int field_1270;
    unsigned char pad_1274[0x4];
    CGtV2d field_1278;
    int field_1280;
    int field_1284;
    UnkStruct_00327AF0_desc * field_1288;
    UnkStruct_00327AF0_desc * field_128C;
    UnkStruct_00327AF0_entry * field_1290;
    int field_1294;
    UnkStruct_00327AF0_desc field_1298[10];
    UnkStruct_00327AF0_desc field_1310[5];
    UnkStruct_00327AF0_entry field_134C[10][5];
};
struct UnkStruct_D_01E90240 {
    u_long128 field_0;
    unsigned char pad_10[0x30];
    u_long128 field_40;
};
struct UnkStruct_F16 { float field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_I16 { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_D_0051BA44 { unsigned char pad_0[0x10]; };

extern UnkStruct_D_01E90240 D_01E90240;
extern UnkStruct_I16 D_00665ED8;
extern UnkStruct_I16 D_01EA46F8;
struct UnkStruct_D_01EA4820 { float field_0; float field_4; float field_8; float field_C; };
extern UnkStruct_D_01EA4820 D_01EA4820;

union UnkStruct_gg_004EE040 {
    struct { char p[0x2DA04]; UnkStruct_D_0051BA44 m; } u2DA04;
};
extern UnkStruct_gg_004EE040 D_004EE040;
extern const int D_004C55B0[];
extern "C" int func_00271A00(void *, int);
extern "C" void RenderText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv(const CGtV2d &, const CGtV2d &, unsigned short *, void *, const void *);
extern "C" void GetTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv(CGtV2d *, void *, const void *);

// 0x00327AF0
extern "C" void SetupTable__21CB3OnlineJoinGamePageFv(UnkStruct_00327AF0 * self)
{
    UnkStruct_D_01E90240 * const colours = &D_01E90240;
    int i, j, k;
    self->field_1280 = 10;
    self->field_1284 = 5;
    self->field_1288 = self->field_1298;
    self->field_128C = self->field_1310;
    self->field_1290 = &self->field_134C[0][0];
    self->field_1294 = self->field_1270;
    self->field_1278 = CGtV2d(-1.0f, -1.0f);
    self->field_1310[0].field_0 = 7.0f; self->field_1310[0].field_4 = 11.0f; self->field_1310[0].field_8 = 0;
    self->field_1310[1].field_0 = 5.0f; self->field_1310[1].field_4 = 238.0f; self->field_1310[1].field_8 = 0;
    self->field_1310[2].field_0 = 10.0f; self->field_1310[2].field_4 = 105.0f; self->field_1310[2].field_8 = 0;
    self->field_1310[3].field_0 = 5.0f; self->field_1310[3].field_4 = 78.0f; self->field_1310[3].field_8 = 0;
    self->field_1310[4].field_0 = 5.0f; self->field_1310[4].field_4 = 70.0f; self->field_1310[4].field_8 = 0;
    self->field_1298[0].field_0 = 5.0f; self->field_1298[0].field_4 = 24.0f; self->field_1298[0].field_8 = 0;
    self->field_1298[1].field_0 = 0.0f; self->field_1298[1].field_4 = 24.0f; self->field_1298[1].field_8 = 0;
    for (k = 2; k < 10; k++) {
        self->field_1298[k].field_0 = 1.0f;
        self->field_1298[k].field_4 = 24.0f;
        self->field_1298[k].field_8 = 0;
    }
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 5; j++) {
            if (j == 0) {
                if (i > 0) {
                    self->field_FE0[i - 1].field_10 = CGtV2d(11.0f, 14.0f);
                    self->field_FE0[i - 1].field_0 = colours->field_0;
                    self->field_FE0[i - 1].field_30 = D_01EA46F8.field_0;
                    self->field_FE0[i - 1].field_20 = *(CGtV2d *)&D_01EA4820.field_0;
                    self->field_FE0[i - 1].field_28 = *(CGtV2d *)&D_01EA4820.field_8;
                    self->field_FE0[i - 1].field_18 = CGtV2d(0.5f, 0.5f);
                    self->field_134C[i][j].field_8 = &self->field_FE0[i - 1];
                }
                self->field_134C[i][j].field_0 = 0;
                self->field_134C[i][j].field_4 = 0;
            } else {
                if (i == 0) {
                    self->field_40[i][j].field_20 = colours->field_40;
                    self->field_40[i][j].field_48 = func_00271A00((&D_004EE040.u2DA04.m), D_004C55B0[j]);
                    self->field_134C[i][j].field_0 = (void *)RenderText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
                    self->field_134C[i][j].field_4 = (void *)GetTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
                } else {
                    self->field_40[i][j].field_20 = colours->field_0;
                    if (j == 1) {
                        self->field_40[i][j].field_48 = self->field_1248[i];
                        self->field_134C[i][j].field_0 = (void *)RenderText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
                        self->field_134C[i][j].field_4 = (void *)GetTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
                    } else if (j == 4) {
                        self->field_40[i][j].field_48 = self->field_1220[i];
                        self->field_134C[i][j].field_0 = (void *)RenderText__16CGt2dObjectTableFRCQ29GtMathPs26CGtV2dRCQ29GtMathPs26CGtV2dPUsRC10CGt2dFramePCv;
                        self->field_134C[i][j].field_4 = (void *)GetTextSize__16CGt2dObjectTableFPQ29GtMathPs26CGtV2dRC10CGt2dFramePCv;
                    } else {
                        self->field_40[i][j].field_48 = 0;
                        self->field_134C[i][j].field_0 = 0;
                        self->field_134C[i][j].field_4 = 0;
                    }
                }
                if (j == 4) {
                    self->field_40[i][j].field_30 = CGtV2d(0.5f, 0.0f);
                } else {
                    self->field_40[i][j].field_30 = CGtV2d(0.0f, 0.0f);
                }
                self->field_40[i][j].field_40 = 0x41C00000;
                self->field_40[i][j].field_44 = D_00665ED8.field_0;
                self->field_40[i][j].field_4C = 0;
                self->field_134C[i][j].field_8 = &self->field_40[i][j];
            }
        }
    }
}
