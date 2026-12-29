class CB3RaceCarPhysics;
enum EAggressiveHornBlashReason {};

class CB3Score;
struct CB3RaceCarPhysics;
struct UnkStruct_00155910_3;
struct UnkStruct_00155910_blk { unsigned char pad_0[0xC]; float field_C; unsigned char pad_10[0x5B0]; float field_5C0; unsigned char pad_5C4[0x28]; int field_5EC; float field_5F0; };
struct UnkStruct_00155910_4;

struct CB3RaceCarPhysics {
    unsigned char pad_0[0x13F4];
    UnkStruct_00155910_4 * field_13F4;
};

struct UnkStruct_00155910_3 {
    unsigned char pad_0[0x10CC];
    float field_C;
    unsigned char pad_10D0[0x5B0];
    float field_5C0;
    unsigned char pad_1684[0x28];
    int field_5EC;
    float field_5F0;
    unsigned char pad_16B4[0x260];
    int field_1914;
};

struct UnkStruct_00155910_4 {
    unsigned char pad_0[0x10CC];
    float field_C;
    unsigned char pad_10D0[0x5B0];
    float field_5C0;
    unsigned char pad_1684[0x28];
    int field_5EC;
    float field_5F0;
    unsigned char pad_16B4[0x260];
    int field_1914;
};

class CB3Score {
public:
    bool OnTradePaint(CB3RaceCarPhysics* p0, CB3RaceCarPhysics* p1, float p2, bool p3);
    int CalculateSlamType(CB3RaceCarPhysics*, CB3RaceCarPhysics*, float);
    static float gmrTradingPaintBurnValue;
    unsigned char pad_0[0x13F4];
    UnkStruct_00155910_3 * field_13F4;
};

extern "C" void AddBurn__7CB3BurnFf(void *, float);  // CB3Burn::AddBurn(float)
extern "C" float DoAggressiveHornBlast__24CB3AIAggressionBehaviourF26EAggressiveHornBlashReason(void *, EAggressiveHornBlashReason);  // CB3AIAggressionBehaviour::DoAggressiveHornBlast(EAggressiveHornBlashReason)
extern "C" void func_00368D20(void *, UnkStruct_00155910_4 *, bool);

// 0x00155910
// N182 [G]
#pragma push
#pragma opt_repositioncode off
#pragma push
#pragma opt_propagation off // [G] N182
bool CB3Score::OnTradePaint(CB3RaceCarPhysics* p0, CB3RaceCarPhysics* p1, float p2, bool p3)
{
    UnkStruct_00155910_blk * t0 = (UnkStruct_00155910_blk *)((char *)field_13F4 + 0x10C0);
    UnkStruct_00155910_blk * t1 = (UnkStruct_00155910_blk *)((char *)p0->field_13F4 + 0x10C0);
    bool same = CalculateSlamType(p0, p1, p2) == 1;
    func_00368D20((char *)t0 + 0x124, p0->field_13F4, same);
    AddBurn__7CB3BurnFf((char *)t0 + 0xCC, CB3Score::gmrTradingPaintBurnValue);
    if (!same) goto burn;
back:
    t0->field_5C0 = t0->field_C;
    t1->field_5C0 = t1->field_C;
    t1->field_5EC = (int)field_13F4;
    t1->field_5F0 = t1->field_C;
    t0->field_5EC = (int)p0->field_13F4;
    t0->field_5F0 = t0->field_C;
    if (!same) {
        UnkStruct_00155910_3 * a = field_13F4;
        int ta = a->field_1914;
        if (ta == 0) {
            UnkStruct_00155910_4 * b = p0->field_13F4;
            if (b->field_1914 == 1) {
                DoAggressiveHornBlast__24CB3AIAggressionBehaviourF26EAggressiveHornBlashReason((char *)b + 0x1B60, (EAggressiveHornBlashReason)1);
                goto r1;
            }
        }
        int t2 = ta;
        if (t2 == 1) {
            if (p0->field_13F4->field_1914 == 0) {
                DoAggressiveHornBlast__24CB3AIAggressionBehaviourF26EAggressiveHornBlashReason((char *)a + 0x1B60, (EAggressiveHornBlashReason)1);
            }
        }
    }
r1:
    return true;
burn:
    AddBurn__7CB3BurnFf((char *)t1 + 0xCC, CB3Score::gmrTradingPaintBurnValue);
    goto back;
}
#pragma pop

#pragma pop
