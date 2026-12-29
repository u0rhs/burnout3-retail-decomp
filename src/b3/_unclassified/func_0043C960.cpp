struct UnkStruct_P16 { unsigned char pad_0[0x10]; };
struct UnkStruct_V2 { float x; float y; };
struct UnkStruct_0043C960 {
    unsigned char pad_0[8];
    short field_8;
    unsigned char pad_A[0x6A];
    int field_74;
    int field_78;
    int field_7C[1];
    unsigned char pad_80[0x10];
    int field_90[1];
    unsigned char pad_94[0x30];
    int field_C4;
    int field_C8;
};

union UnkStruct_gg_01E25C10 {
    struct { char p[0x54BF0]; UnkStruct_P16 m; } u54BF0;
};
extern UnkStruct_gg_01E25C10 D_01E25C10;
extern UnkStruct_P16 D_01E903E0;
extern "C" int func_0043C880(void *, unsigned int);
extern "C" int func_0043C8F0(void *, unsigned int);
extern "C" void func_004589B0(void *, void *, void *, void *, int, int, void *, int, void *);
extern "C" void func_00458900(void *, int);
extern "C" void func_00283F70(void *);
extern "C" void func_00284B20(void *);
extern "C" void func_00284B60(void *);
extern "C" void CrashModeMultiplier__18CB3HUDSoundManagerFv(void *);

static inline void inl_pv91(int cnt, UnkStruct_0043C960 * self)
{
    int pv217;
    pv217 = 1;
    __typeof__(pv217 + cnt) pv668 = pv217 + cnt;
    self->field_C4 = pv668;
}
static inline void inl_pv447()
{
    { func_00284B60(&D_01E25C10.u54BF0.m); }
}
#pragma push
#pragma inline_depth(5) // [G] N182
extern "C" void func_0043C960(UnkStruct_0043C960 * self, unsigned int a, unsigned int b)
{
    UnkStruct_0043C960 * pv561;
    int cnt;
    UnkStruct_0043C960 * pv801 = self;
    int pv746;
    if (a) {
        int s0 = func_0043C880(self, a);

        UnkStruct_V2 vc;
        int *slot;
        UnkStruct_V2 vb;
        int t0;
        t0 = func_0043C8F0(self, a);
        float f;
        UnkStruct_V2 va;

        int pv446 = self->field_C4;

        { inl_pv91(pv446, self); }

        __typeof__(self->field_7C) *pv228 = &self->field_7C;
        int * pv920 = &(*pv228)[pv446];
        int pv693 = pv801->field_8;
        va.x = 38.0f;
        va.y = 38.0f;
        vb.x = 0.0f;
        vb.y = 0.0f;
        vc.y = 0.0f;
        vc.x = (40.0f * pv446);
        func_004589B0((&self->field_7C[pv446]), &vc, &vb, &va, t0, s0, &D_01E903E0, pv693, (void *)(self->field_74));
        func_00458900(pv920, 6);
    }
    int pv861;
    if ((b)) {
        unsigned int pv887 = a;
        __typeof__(func_0043C880(self, a)) pv413 = func_0043C880(self, pv887);
        int s0 = pv413;
        int pv340 = func_0043C8F0(self, b);
        int t0;

        UnkStruct_0043C960 * pv963;
        UnkStruct_V2 vc;

        UnkStruct_V2 vb;
        UnkStruct_V2 va;
        pv801 = self;
        int cnt = pv801->field_C8;

        __typeof__((((((((bool)1)))))) + cnt) pv642 = (((bool)1)) + cnt;
        { pv801->field_C8 = pv642; }
        const float k = 40.0f;
        pv861 = pv801->field_8;
        __typeof__(pv801->field_90) *pv779 = &pv801->field_90;
        int *slot = &(*pv779)[cnt];

        { va.x = 38.0f; }
        { va.y = 38.0f; }
        vb.y = vb.x = 0.0f;
        vc.y = 0.0f;
        vc.x = k * -cnt;
        func_004589B0(slot, &vc, &vb, &va, pv340, s0, &D_01E903E0, pv861, (void *)(pv801->field_78));
        func_00458900((&(*pv779)[cnt]), 6);
    }
    __typeof__(D_01E25C10.u54BF0) &pv174 = D_01E25C10.u54BF0;
    func_00283F70(&pv174.m);
    switch (a) {
    case 0:
    case 1:
    default: case 2:
    case 3:
        break;
    case 4:
        __typeof__(D_01E25C10.u54BF0) &pv760 = D_01E25C10.u54BF0;
        func_00284B20(&pv760.m);
        break;
    case 5:
    case 6:
        __typeof__(D_01E25C10.u54BF0) &pv188 = D_01E25C10.u54BF0;
        CrashModeMultiplier__18CB3HUDSoundManagerFv(&pv188.m);
        break;
    case 7:
        inl_pv447();
        break;
    }
    switch (b) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
        __typeof__(D_01E25C10.u54BF0) &pv663 = D_01E25C10.u54BF0;
        __typeof__(&pv663.m) pv279 = &pv663.m;
        func_00284B20(pv279);
        break;
    case 5:
    case 6:
        __typeof__(D_01E25C10.u54BF0) &pv941 = D_01E25C10.u54BF0;
        CrashModeMultiplier__18CB3HUDSoundManagerFv(&pv941.m);
        break;
    case 7:
        __typeof__(D_01E25C10.u54BF0) &pv775 = D_01E25C10.u54BF0;
        func_00284B60(&pv775.m);
        break;
    }
}
#pragma pop
