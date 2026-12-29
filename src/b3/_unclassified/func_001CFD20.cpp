#include "b3/GtMathPs2.h"
using GtMathPs2::CGtV3d;
using GtMathPs2::CGtSphere;

struct UnkStruct_001CFD20 {
    unsigned char pad_0[0x1C0];
    CGtSphere field_1C0;
    u_long128 field_1D0;
    u_long128 field_1E0;
    unsigned char pad_1F0[0x18];
    void * field_208;
    unsigned char field_20C;
    unsigned char pad_20D[0x13];
    unsigned char field_220[0x10];
    unsigned char pad_230[0xCA0 - 0x230];
    int field_CA0;
    float field_CA4;
    float field_CA8;
    float field_CAC;
    int field_CB0;
    float field_CB4;
    float field_CB8;
    float field_CBC;
    unsigned char pad_CC0[0x8];
    int field_CC8[6];
    unsigned char pad_CE0[0x1160 - 0xCE0];
    unsigned short field_1160;
    unsigned char pad_1162[0x2];
    int field_1164;
    unsigned char field_1168;
    unsigned char field_1169;
    unsigned char field_116A;
    unsigned char pad_116B[0x1352 - 0x116B];
    unsigned char field_1352;
};

extern CGtV3d D_004C9CD0;

extern "C" void func_001AD850(void *);
extern "C" void func_002BAEE0(void *);

// 0x001CFD20
extern "C" void func_001CFD20(UnkStruct_001CFD20 * self)
{
    func_001AD850(self);
    for (int i = 0; i < 6; i++) {
        unsigned char * w = (unsigned char *)self + i * 0xC0;
        *(float *)(w + 0x870) = 29.0f;
        *(float *)(w + 0x88C) = 1.0f;
        *(float *)(w + 0x890) = 1.0f;
        self->field_CC8[i] = 0;
    }
    self->field_1169 = 0;
    self->field_116A = 0;
    self->field_CA0 = 0;
    self->field_CB0 = 0;
    self->field_CAC = 0.2f;
    self->field_CA8 = (float)60000;
    self->field_CA4 = (float)5000;
    self->field_CBC = 0.2f;
    self->field_CB8 = (float)60000;
    self->field_CB4 = (float)5000;
    self->field_1164 = 0;
    self->field_1168 = 0;
    self->field_1352 = 1;
    self->field_1160 = self->field_1160 & 0xFF00;
    func_002BAEE0(self->field_220);
    self->field_20C = 2;
    self->field_208 = self->field_220;
    self->field_1E0 = D_004C9CD0.mData;
    self->field_1D0 = D_004C9CD0.mData;
    asm("vadd.xyz %0, $vf0, %1" : "+j"(self->field_1C0.mData) : "j"(D_004C9CD0.mData));
    self->field_1C0.SetRadius(2.0f);
}
