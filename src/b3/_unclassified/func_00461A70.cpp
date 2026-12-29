#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

typedef unsigned int u_long128 __attribute__((mode(TI)));

struct UnkStruct_00461A70_5 {
    unsigned char pad_0[0x10];
    CGtV4d field_10;
};

struct UnkStruct_D_0051A870 {
    unsigned char pad_0[0x10];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_D_01E88A80 {
    unsigned char pad_0[0x10];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_00461A70 {
    unsigned char pad_0[0xC];
    void * field_C[32];
    unsigned char pad_8C[0x10];
    float field_9C;
    float field_A0;
    float field_A4;
    unsigned char pad_A8[0x4];
    int field_AC;
};

extern UnkStruct_D_0051A870 D_0051A870;
extern UnkStruct_D_01E88A80 D_01E88A80;

extern "C" void func_004617B0(UnkStruct_00461A70 *);
extern "C" float func_00324EF0(void *);
extern "C" void func_0031D920(void *, float);

// [G] CGtV4d::SetA's body with the scalar move as its own statement (MWCC hoists it out of the loop, as retail).
static inline void func_00461A70_inl1(CGtV4d & c, float a)
{
    u_long128 s;
    asm("qmtc2.ni %1, %0" : "=j"(s) : "r"(a));
    asm("vmulx.w %0, $vf0, %1x" : "+j"(c.mData) : "j"(s));
}

// N182: [G] scoped to this function (goto-form out-of-line blocks need it, BRIEF near16)
#pragma push
#pragma opt_repositioncode off
// 0x00461A70
extern "C" void func_00461A70(UnkStruct_00461A70 * self, float dt)
{
    float a;
    float * py;
    const float step = dt;
    switch (self->field_AC) {
    case 0: {
        float k;
        int i;
        CGtV2d * p;
        float t = self->field_A0;
        if (t != -1.0f) {
            self->field_A0 = t - step;
            if (t - step < 0.0f) {
                self->field_AC = 1;
                self->field_A0 = 3.0f;
            }
        }
        if (self->field_9C <= 0.0f) {
            goto call;
        }
        self->field_9C = self->field_9C - step;
        if (self->field_9C <= 0.0f) {
            self->field_9C = 0.0f;
        }
    back0:
        k = self->field_A4;
        for (i = 0; i < 32; i++) {
            p = (CGtV2d *)self->field_C[i];
            if (p != 0) {
                CGtV2d v = *p - CGtV2d(0.0f, k * step);
                py = &v.marValues[1];
                if (*py < -128.0f) {
                    goto clamp;
                }
            back1:
                *p = v;
            }
        }
        break;
    }
    case 1:
        self->field_A0 = self->field_A0 - dt;
        if (!(self->field_A0 <= 0.0f)) {
            return;
        }
        self->field_AC = 2;
        self->field_A0 = 1.0f;
        func_0031D920(&D_01E88A80, 1.0f + func_00324EF0(&D_0051A870));
        break;
    case 2:
        self->field_A0 = self->field_A0 - dt;
        a = self->field_A0;
        if (a <= 0.0f) {
            goto reset;
        }
    back2:
        for (int i = 0; i < 32; i++) {
            UnkStruct_00461A70_5 * o = (UnkStruct_00461A70_5 *)self->field_C[i];
            if (o != 0) {
                func_00461A70_inl1(o->field_10, a);
            }
        }
        break;
    case 3:
        self->field_A0 = self->field_A0 - dt;
        if (!(self->field_A0 < 0.0f)) {
            return;
        }
        self->field_A0 = 0.0f;
        break;
    }
    return;
call:
    func_004617B0(self);
    goto back0;
clamp:
    *py = -128.0f;
    goto back1;
reset:
    self->field_AC = 3;
    self->field_A0 = 0.1f;
    a = 0.0f;
    goto back2;
}

#pragma pop
