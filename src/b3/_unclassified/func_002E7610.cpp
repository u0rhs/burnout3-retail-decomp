struct UnkStruct_D_004F509C { float field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_D_0051BAC4 { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_D_004EB1E0 { unsigned char field_0; unsigned char pad_1[0xF]; };
struct UnkStruct_D_01E86535 { unsigned char field_0; unsigned char pad_1[0xF]; };

class CB3CameraKeyFrame {
public:
    int GetEventRecord();
    bool GetIsSetup();
    float field_0;
    unsigned char pad_4[0x1C];
};
struct UnkStruct_Behaviour {
    virtual void vfunc_8();
    virtual void vfunc_C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18(float, void *);
};
struct UnkStruct_Self200 {
    virtual void vfunc_8();
    virtual void vfunc_C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18(float);
    float field_204;
};
struct UnkStruct_7610 {
    unsigned char pad_0[0x200];
    UnkStruct_Self200 field_200;
    unsigned char pad_208[0x38];
    UnkStruct_Behaviour * field_240[20];
    unsigned char pad_290[0x8F0];
    unsigned long field_B80;
    float field_B88;
    float field_B8C;
    int field_B90;
    unsigned char pad_B94[0x4];
    int field_B98;
    unsigned char pad_B9C[0x8];
    unsigned char field_BA4;
    unsigned char field_BA5;
};
struct UnkStruct_Cam { unsigned char pad_0[0x10]; };

extern UnkStruct_D_004F509C D_004F509C;

union UnkStruct_gg_004EE040 {
    struct { char p[0x2DA84]; UnkStruct_D_0051BAC4 m; } u2DA84;
};
extern UnkStruct_gg_004EE040 D_004EE040;
extern UnkStruct_D_004EB1E0 D_004EB1E0;

union UnkStruct_gg_01E25C10 {
    struct { char p[0x60925]; UnkStruct_D_01E86535 m; } u60925;
};
extern UnkStruct_gg_01E25C10 D_01E25C10;
extern "C" CB3CameraKeyFrame * mgpCameraBuffer__22CB3PlayerCameraManager;
extern "C" void Update__6CGtFSMFv(void *);

static inline CB3CameraKeyFrame * Cur2(UnkStruct_7610 * s)
{
    unsigned int o = s->field_B98 * 32;
    return (CB3CameraKeyFrame *)(o + (unsigned int)mgpCameraBuffer__22CB3PlayerCameraManager + 0x990);
}
static inline CB3CameraKeyFrame * Cur(UnkStruct_7610 * s)
{
    return (CB3CameraKeyFrame *)((char *)mgpCameraBuffer__22CB3PlayerCameraManager + s->field_B98 * 32 + 0x990);
}

#pragma push
#pragma opt_dead_assignments off // [G] N182
// 0x002E7610
extern "C" void func_002E7610(UnkStruct_7610 * const self, float dt)
{
    UnkStruct_7610 * t5 = self;
    if (!self->field_BA4) return;
    for (int i = 0; i < 20; i++) {
        if ((self->field_B80 & (1UL << i)) != 0) {
            if (i != 14 && i != 0) {
                self->field_240[i]->vfunc_18(dt, &self->field_200);
            } else {
                void * t0 = &self->field_200;
                self->field_240[i]->vfunc_18(D_004F509C.field_0, t0);
            }
        }
    }
    Update__6CGtFSMFv(self);
    if (self->field_BA5 != 0) {
        self->field_200.field_204 = 90.0f;
    }
    self->field_200.vfunc_18(dt);
    if ((self->field_B90 == 0) && Cur(self)->GetIsSetup()) {
        CB3CameraKeyFrame * kf = Cur2(self);
        if (kf->field_0 <= self->field_B88) {
            if (Cur2(t5)->GetEventRecord() == 1) {
                D_01E25C10.u60925.m.field_0 = 1;
            } else if (Cur(self)->GetEventRecord() == 2) {
                D_01E25C10.u60925.m.field_0 = 0;
            }
            self->field_B98++;
        }
    }
    if (D_004EB1E0.field_0 != 0) {
        self->field_B8C = 0.0f + self->field_B8C + D_004F509C.field_0 * D_004EE040.u2DA84.m.field_0;
        self->field_B88 += dt;
    }
}
#pragma pop
