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
    static bool ConfirmTradePaint(CB3RaceCarPhysics * p0, CB3RaceCarPhysics * p1, float p2, bool p3);
    static void OnTradePaint(CB3RaceCarPhysics * p0, CB3RaceCarPhysics * p1, float p2, bool p3);
    unsigned char pad_0[0xC];
    float field_C;
    unsigned char pad_10[0xB8];
    CB3RaceCar * field_C8;
    unsigned char pad_CC[0x1B0];
    int field_27C;
    unsigned char pad_280[0x23C];
    float field_4BC;
    unsigned char pad_4C0[0x8];
    float field_4C8;
    unsigned char pad_4CC[0xF4];
    float field_5C0;
    unsigned char pad_5C4[0x28];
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
    bool func_001568C0_inl4() { bool is = field_1914 == 0; if (is) return true; return false; }
    bool func_001568C0_inl5() { if (field_1914 == 2) return true; return false; }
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
static inline CB3RaceCar * func_001568C0_inl1(CB3Score * s, float window)
{
    if (s->field_5F0 == -1.0f) return 0;
    if (s->field_5F0 + window < s->field_C) return 0;
    return s->field_5EC;
}

// [G] whether the event stamped at offset o of the car's record happened within the last second
static inline bool func_001568C0_inl2(CB3RaceCar * c, float t, float window)
{
    if (t < 0.0f) return false;
    if (c->field_10C0.field_C > t + window) return false;
    return true;
}

static inline void func_001568C0_inl3(int idx, int off)
{
    for (int i = 0; i < D_01E32B08.field_0; i++) {
        unsigned char * r = func_002366D0(&D_01E32AE0, i);
        if (r != 0) {
            (idx + r)[off] |= 8;
        }
    }
}

// 0x001568C0
bool CB3Score::ConfirmTradePaint(CB3RaceCarPhysics * p0, CB3RaceCarPhysics * p1, float p2, bool p3)
{
    CB3RaceCar * c0 = p0->field_13F4;
    CB3Score * s0 = &c0->field_10C0;
    CB3Score * s1 = &p1->field_13F4->field_10C0;
    if (s0->field_27C == 3 || s1->field_27C == 3) return false;
    if (func_001568C0_inl1(s1, 1.0f) == c0) {
        if (func_001568C0_inl2(s0->field_C8, s0->field_C8->field_10C0.field_5C0, 1.0f) || func_001568C0_inl2(s1->field_C8, s1->field_C8->field_10C0.field_5C0, 1.0f))
            return false;
    }
    if (func_001568C0_inl2(s0->field_C8, s0->field_C8->field_10C0.field_4BC, 1.0f) || func_001568C0_inl2(s1->field_C8, s1->field_C8->field_10C0.field_4C8, 1.0f))
        return false;
    OnTradePaint(p0, p1, p2, p3);
    CB3RaceCar * last = p0->field_13F4;
    if (p0->field_13F4->func_001568C0_inl5() && p1->field_13F4->func_001568C0_inl4()) {
        func_001568C0_inl3(p0->field_13F4->field_19AC, 0x4EFD);
    } else if (last->func_001568C0_inl4()) {
        if (p1->field_13F4->func_001568C0_inl5())
            func_001568C0_inl3(p1->field_13F4->field_19AC, 0x4F03);
    }
    return true;
}
#pragma pop
