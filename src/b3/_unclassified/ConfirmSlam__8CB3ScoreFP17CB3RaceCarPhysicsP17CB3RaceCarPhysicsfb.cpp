class CB3RaceCar;
class CB3RaceCarPhysics;
struct UnkStruct_D_01E32AE0 {
    unsigned char pad_0[0x10];
};
struct UnkStruct_D_01E32B08 {
    int field_0;
    unsigned char pad_4[0xC];
};
class CB3Score {
public:
    static bool ConfirmSlam(CB3RaceCarPhysics * p0, CB3RaceCarPhysics * p1, float p2, bool p3);
    static void OnSlam(CB3RaceCarPhysics * p0, CB3RaceCarPhysics * p1, float p2, bool p3);
    unsigned char pad_0[0xC];
    float field_C;
    unsigned char pad_10[0x26C];
    int field_27C;
    unsigned char pad_280[0x36C];
    CB3RaceCar * field_5EC;
    float field_5F0;
};
class CB3RaceCar {
public:
    unsigned char pad_0[0x10C0];
    CB3Score field_10C0;
    unsigned char pad_16B4[0x260];
    int field_1914;
    unsigned char pad_1918[0x94];
    signed char field_19AC;
    // [G] the two car-type tests; the if/return shape is what keeps retail's block order
    bool func_00156BD0_inl4() { bool is = field_1914 == 0; if (is) return true; return false; }
    bool func_00156BD0_inl5() { if (field_1914 == 2) return true; return false; }
};
class CB3RaceCarPhysics {
public:
    unsigned char pad_0[0x13F4];
    CB3RaceCar * field_13F4;
};
extern UnkStruct_D_01E32AE0 D_01E32AE0;
extern UnkStruct_D_01E32B08 D_01E32B08;
extern "C" unsigned char * func_002366D0(void *, int);

#pragma push
#pragma opt_dead_assignments off  // [G] N182
// [G] the last car that hit this one, while it is still recent
static inline CB3RaceCar * func_00156BD0_inl1(CB3Score * s, float window)
{
    if (s->field_5F0 == -1.0f) return 0;
    if (s->field_5F0 + window < s->field_C) return 0;
    return s->field_5EC;
}

static inline void func_00156BD0_inl3(int idx, int off, bool p3)
{
    for (int i = 0; i < D_01E32B08.field_0; i++) {
        unsigned char * r = func_002366D0(&D_01E32AE0, i);
        if (r != 0) {
            if (p3) {
                (idx + r)[off] |= 4;
            } else {
                (idx + r)[off] |= 2;
            }
        }
    }
}

// 0x00156BD0
bool CB3Score::ConfirmSlam(CB3RaceCarPhysics * p0, CB3RaceCarPhysics * p1, float p2, bool p3)
{
    CB3RaceCar * c0 = p0->field_13F4;
    CB3Score * s0 = &c0->field_10C0;
    CB3RaceCar * c1 = p1->field_13F4;
    CB3Score * s1 = &c1->field_10C0;
    if (s0->field_27C == 3 || s1->field_27C == 3) return false;
    CB3RaceCar * x0 = func_00156BD0_inl1(s0, 1.0f);
    CB3RaceCar * x1 = func_00156BD0_inl1(s1, 1.0f);
    if (x1 == c0) return false;
    if (x0 == c1) return false;
    OnSlam(p0, p1, p2, p3);
    CB3RaceCar * last = p0->field_13F4;

    if (p0->field_13F4->func_00156BD0_inl5() && p1->field_13F4->func_00156BD0_inl4()) {
        func_00156BD0_inl3(p0->field_13F4->field_19AC, 0x4EFD, p3);
    } else if (last->func_00156BD0_inl4()) {
        if (p1->field_13F4->func_00156BD0_inl5())
            func_00156BD0_inl3(p1->field_13F4->field_19AC, 0x4F03, p3);
    }
    return true;
}
#pragma pop
