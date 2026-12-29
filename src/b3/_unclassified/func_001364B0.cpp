struct UnkStruct_0051BFA0_43 { signed char b[20]; };
struct UnkStruct_0051BFA0_57 { signed char b[73]; };
struct UnkStruct_0051BFA0_A0 { signed char b[100]; };
struct UnkStruct_0051BFA0_104 { signed char b[36]; };
struct UnkStruct_0051BFA0_a10 { signed char b[10]; };
struct UnkStruct_0051BFA0_13C { signed char b[20]; };
struct UnkStruct_0051BFA0_15A { signed char b[5]; };
struct UnkStruct_0051BFA0_15F { unsigned char b[3]; };
struct UnkStruct_0051BFA0_ud {
    unsigned char field_0[67];
    UnkStruct_0051BFA0_43 field_43;
    UnkStruct_0051BFA0_57 field_57;
    UnkStruct_0051BFA0_A0 field_A0;
    UnkStruct_0051BFA0_104 field_104;
    UnkStruct_0051BFA0_a10 field_128;
    UnkStruct_0051BFA0_a10 field_132;
    UnkStruct_0051BFA0_13C field_13C;
    UnkStruct_0051BFA0_a10 field_150;
    UnkStruct_0051BFA0_15A field_15A;
    UnkStruct_0051BFA0_15F field_15F;
};
struct UnkStruct_f4 { float field_0[4]; };
struct UnkStruct_gCalculatedData_hd {
    int field_0;
    int field_4;
    float field_8;
    int field_C;
    float field_10;
    int field_14;
    int field_18;
    int field_1C;
    int field_20;
    int field_24;
    int field_28;
    int field_2C;
    int field_30;
    int field_34;
    int field_38;
    int field_3C;
    UnkStruct_f4 field_40;
    int field_50;
    UnkStruct_f4 field_54;
    int field_64;
    UnkStruct_f4 field_68;
    int field_78;
    UnkStruct_f4 field_7C;
    int field_8C;
    int field_90;
    int field_94;
    UnkStruct_f4 field_98;
    int field_A8;
    UnkStruct_f4 field_AC;
    int field_BC;
    UnkStruct_f4 field_C0;
    int field_D0;
    UnkStruct_f4 field_D4;
    int field_E4;
    UnkStruct_f4 field_E8;
    int field_F8;
    UnkStruct_f4 field_FC;
    int field_10C;
    int field_110;
};
struct UnkStruct_gCalculatedData_0051BFA0 {
    UnkStruct_gCalculatedData_hd field_0;
    unsigned char pad_114[0x8];
    UnkStruct_0051BFA0_ud field_11C;
    unsigned char pad_27E[0xE];
    UnkStruct_0051BFA0_ud field_28C;
    unsigned char pad_3EE[0x2];
    UnkStruct_gCalculatedData_hd field_3F0;
};
class CB3Profile {
public:
    void Evaluate();
    unsigned char pad_0[0x154];
    int field_154[7];
    int field_170[36];
    int field_200;
    unsigned char pad_204[0x8];
    float field_20C[36];
    int field_29C;
    float field_2A0[36];
    int field_330;
    unsigned char pad_334[0x10];
    int field_344[15];
    unsigned char pad_380[0x6];
    signed char field_386[73];
    signed char field_3CF[100];
    unsigned char field_433[20];
    unsigned char field_447[10];
    unsigned char field_451[67];
    signed char field_494;
    signed char field_495;
    unsigned char pad_496[0x6];
    CB3Profile * field_49C;
};
extern UnkStruct_0051BFA0_ud D_0051BFA0;
extern UnkStruct_gCalculatedData_0051BFA0 gCalculatedData;

// func_00139F20's body (placeholder inline, [G] that the source inlined that function).
static inline void func_00139F20_inl1()
{
    __memcpy(gCalculatedData.field_11C.field_0, D_0051BFA0.field_0, 67);
    gCalculatedData.field_11C.field_43 = D_0051BFA0.field_43;
    gCalculatedData.field_11C.field_57 = D_0051BFA0.field_57;
    gCalculatedData.field_11C.field_A0 = D_0051BFA0.field_A0;
    gCalculatedData.field_11C.field_104 = D_0051BFA0.field_104;
    gCalculatedData.field_11C.field_128 = D_0051BFA0.field_128;
    gCalculatedData.field_11C.field_132 = D_0051BFA0.field_132;
    gCalculatedData.field_11C.field_13C = D_0051BFA0.field_13C;
    gCalculatedData.field_11C.field_150 = D_0051BFA0.field_150;
    gCalculatedData.field_11C.field_15A = D_0051BFA0.field_15A;
    gCalculatedData.field_11C.field_15F = D_0051BFA0.field_15F;
}

extern "C" int func_0013C620(CB3Profile *);
extern "C" int func_0013C400(UnkStruct_0051BFA0_ud *);
extern "C" int func_0013C4B0(UnkStruct_0051BFA0_ud *);
extern unsigned char D_0051C610[];
extern int D_004E26A4;

// 0x001364B0
// [G] DNAT (research/proto/new_names.csv, low): CB3ProfileManager::Prepare() -- hint only.
// Resets the profile (func_0013C620) and unlock state, saves the unlock state and gCalculatedData 0x0..0x113 to the
// copies at gCalculatedData+0x28C / +0x3F0, evaluates the profile, then func_00139F20's body inlined [C: identical code].
extern "C" int func_001364B0(CB3Profile * self)
{
    func_0013C620(self);
    for (int i = 0; i < 20; i++) {
        D_0051C610[i] = 0;
    }
    func_0013C400(&D_0051BFA0);
    func_0013C4B0(&gCalculatedData.field_11C);
    __memcpy(gCalculatedData.field_28C.field_0, D_0051BFA0.field_0, 67);
    gCalculatedData.field_28C.field_43 = D_0051BFA0.field_43;
    gCalculatedData.field_28C.field_57 = D_0051BFA0.field_57;
    gCalculatedData.field_28C.field_A0 = D_0051BFA0.field_A0;
    gCalculatedData.field_28C.field_104 = D_0051BFA0.field_104;
    gCalculatedData.field_28C.field_128 = D_0051BFA0.field_128;
    gCalculatedData.field_28C.field_132 = D_0051BFA0.field_132;
    gCalculatedData.field_28C.field_13C = D_0051BFA0.field_13C;
    gCalculatedData.field_28C.field_150 = D_0051BFA0.field_150;
    gCalculatedData.field_28C.field_15A = D_0051BFA0.field_15A;
    gCalculatedData.field_28C.field_15F = D_0051BFA0.field_15F;
    gCalculatedData.field_3F0 = gCalculatedData.field_0;
    self->Evaluate();
    func_00139F20_inl1();
    D_004E26A4++;
    self->field_49C = self;
    return 1;
}
