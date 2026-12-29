extern "C" void SetCurrentPrompts__19CB3PromptsComponentFUiUi(void *, unsigned long, unsigned int);
extern "C" void IsBuddyIgnored__22CGtBuddiesPS2DirtySockFPcPb(void *, char *, bool *);
extern "C" void IsWannaBeMyBuddy__22CGtBuddiesPS2DirtySockFPcPb(void *, char *, bool *);
extern "C" void IsWannaBeHisBuddy__22CGtBuddiesPS2DirtySockFPcPb(void *, char *, bool *);
extern "C" void IsTemporaryBuddy__22CGtBuddiesPS2DirtySockFPcPb(void *, char *, bool *);
extern "C" void IsPermanentBuddy__22CGtBuddiesPS2DirtySockFPcPb(void *, char *, bool *);
extern "C" int GetPresence__22CGtBuddiesPS2DirtySockFPcP16EGtBuddyPresence(void *, char *, int *);
extern "C" int func_0035F970(void *, char *, bool *);
extern "C" int func_0035F900(void *, char *, bool *);
extern "C" int func_0035F1E0(void *, char *, bool *);
extern "C" int func_0035F9E0(void *, char *, bool *);
extern "C" void *HLBListGetBuddyByName(int, char *);
extern "C" int HLBMsgListGetTotalCount(void *);
extern "C" int func_00271A00(void *, int);
extern "C" int func_0039BCD0(void *, void *, void *, int, int, float);
struct UnkStruct_Pad16 { unsigned char pad_0[0x10]; };
extern UnkStruct_Pad16 D_01E89800, D_01E3D390, D_0051BA44;
struct UnkStruct_D_004EE040 { unsigned char pad_0[0x2DA04]; UnkStruct_Pad16 field_2DA04; };
extern UnkStruct_D_004EE040 D_004EE040;
struct UnkStruct_D_01E3D4A8 { int field_0; unsigned char pad_4[0xC]; };
extern UnkStruct_D_01E3D4A8 D_01E3D4A8;
struct UnkStruct_D_01E89716 { unsigned char field_0; unsigned char pad_1[0xF]; };
extern UnkStruct_D_01E89716 D_01E89716;
struct UnkStruct_D_01E8970C {
    virtual void vfunc_8();
    virtual int vfunc_C();
    unsigned char pad_4[0xC];
};
extern UnkStruct_D_01E8970C D_01E8970C;
struct UnkStruct_a169_ent { int field_0; unsigned char field_4; unsigned char pad_5[3]; };
struct UnkStruct_a169 {
    unsigned char pad_0[0x60];
    short field_60;
    short field_62;
    UnkStruct_a169_ent field_64[14];
    int field_D4[13];
    char field_108[0x18];
    int field_120;
};
static inline void a169_add(UnkStruct_a169 *self, int id, int kind)
{
    int n = self->field_120;
    UnkStruct_a169_ent *e = &self->field_64[n];
    e->field_0 = func_00271A00(&D_004EE040.field_2DA04, id);
    e->field_4 = 0;
    self->field_D4[self->field_120] = kind;
    self->field_120 = self->field_120 + 1;
}
extern "C" void func_0036B700(UnkStruct_a169 *self, bool p0)
{
    bool ignored, wmy, whb, temp, perm, f4A, f49, f48, f47;
    int pres;
    SetCurrentPrompts__19CB3PromptsComponentFUiUi(&D_01E89800, 0x105, 3);
    IsBuddyIgnored__22CGtBuddiesPS2DirtySockFPcPb(&D_01E3D390, self->field_108, &ignored);
    IsWannaBeMyBuddy__22CGtBuddiesPS2DirtySockFPcPb(&D_01E3D390, self->field_108, &wmy);
    IsWannaBeHisBuddy__22CGtBuddiesPS2DirtySockFPcPb(&D_01E3D390, self->field_108, &whb);
    IsTemporaryBuddy__22CGtBuddiesPS2DirtySockFPcPb(&D_01E3D390, self->field_108, &temp);
    IsPermanentBuddy__22CGtBuddiesPS2DirtySockFPcPb(&D_01E3D390, self->field_108, &perm);
    GetPresence__22CGtBuddiesPS2DirtySockFPcP16EGtBuddyPresence(&D_01E3D390, self->field_108, &pres);
    func_0035F970(&D_01E3D390, self->field_108, &f4A);
    func_0035F900(&D_01E3D390, self->field_108, &f49);
    func_0035F1E0(&D_01E3D390, self->field_108, &f48);
    func_0035F9E0(&D_01E3D390, self->field_108, &f47);
    self->field_120 = 0;
    void *b = HLBListGetBuddyByName(D_01E3D4A8.field_0, self->field_108);
    int count = b ? HLBMsgListGetTotalCount(b) : 0;
    if (count > 0) a169_add(self, 0xC, 2);
    if (f47) {
        a169_add(self, 0xD, 0xC);
    } else {
        if (wmy) {
            a169_add(self, 0x11, 8);
            a169_add(self, 0x12, 9);
            a169_add(self, 0x13, 0xA);
        } else if (whb) {
            a169_add(self, 0x14, 7);
        } else if (temp) {
            a169_add(self, 0x3D, 0xB);
            a169_add(self, 0xD, 0xC);
        } else if (perm || !p0) {
            a169_add(self, 0xD, 6);
            a169_add(self, 0xB, 1);
        } else {
            a169_add(self, 0x3D, 0xB);
        }
        if (pres == 1 && f48) {
            a169_add(self, 0xA, 0);
        }
        a169_add(self, 0x3E, 3);
        if (!ignored) {
            a169_add(self, 0xE, 4);
        } else {
            a169_add(self, 0xC3F, 5);
        }
    }
    int n = self->field_120;
    self->field_60 = 0;
    self->field_62 = n;
    if (D_01E89716.field_0) ((UnkStruct_D_01E8970C *)&D_01E8970C)->vfunc_C();
    func_0039BCD0(&D_01E8970C, &self->field_60, self->field_64, 1, 0, 516.0f);
}
