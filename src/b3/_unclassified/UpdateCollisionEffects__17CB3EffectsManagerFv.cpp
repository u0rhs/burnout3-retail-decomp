typedef unsigned int u_long128 __attribute__((mode(TI)));
struct UnkStruct_UCE_pairobj { unsigned char pad_0[1]; unsigned char field_1; };
struct UnkStruct_UCE_pair {
    unsigned char pad_0[0x24];
    UnkStruct_UCE_pairobj * field_24;
    UnkStruct_UCE_pairobj * field_28;
    unsigned char field_2C;
    unsigned char pad_2D[3];
};
struct UnkStruct_UCE_v3 { u_long128 q; };
struct UnkStruct_UCE_o204 { unsigned char pad_0[0x30]; unsigned long long q[2]; };
struct UnkStruct_UCE_o220 { unsigned char pad_0[2]; unsigned char field_2; };
struct UnkStruct_UCE_body {
    unsigned char pad_0[0x194];
    float field_194;
    int field_198;
    unsigned char pad_19C[0x68];
    UnkStruct_UCE_o204 * field_204;
    unsigned char pad_208[0x18];
    UnkStruct_UCE_o220 * field_220;
    unsigned char pad_224[0x94];
    short field_2B8;
    unsigned char field_2BA;
};
struct UnkStruct_UCE_ent {
    signed char field_0;
    unsigned char field_1;
    unsigned char pad_2[0xA];
    UnkStruct_UCE_body * field_C;
    unsigned char pad_10[0x20];
};
struct UnkStruct_UCE_cnt { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_UCE_ptr { unsigned char * field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_UCE_e9 { unsigned char pad_0[9]; unsigned char field_9; unsigned char pad_A[6]; };
struct UnkStruct_UCE_arr { UnkStruct_UCE_pair f[1]; };
struct UnkStruct_UCE_arr2 { UnkStruct_UCE_ent f[1]; };
struct UnkStruct_UCE_arr3 { UnkStruct_UCE_e9 f[20]; };
struct UnkStruct_UCE_16 { unsigned char pad_0[0x10]; };
extern UnkStruct_UCE_cnt D_00648180;
extern UnkStruct_UCE_cnt D_0057BAE0;
extern UnkStruct_UCE_arr D_00645180;
extern UnkStruct_UCE_arr2 D_0055EFE0;
extern UnkStruct_UCE_arr3 D_006481A0;
extern UnkStruct_UCE_ptr D_0064A85C;
extern UnkStruct_UCE_16 D_01E78510;
extern UnkStruct_UCE_16 _gSparkSpawnParamsBody;
struct UnkStruct_0025CA30_pad { unsigned char field_0[0x10]; UnkStruct_0025CA30_pad() {} ~UnkStruct_0025CA30_pad() {} };
class CB3EffectsManager {
public:
    void UpdateCollisionEffects();
};
extern "C" void HandleObjectObjectCollisionEffects__17CB3EffectsManagerFPC16CB3CollidingPair(CB3EffectsManager *, UnkStruct_UCE_pair *);
extern "C" void UpdateRaceCarWorldCollisionEffects__17CB3EffectsManagerFP17CB3RaceCarPhysicsb(CB3EffectsManager *, UnkStruct_UCE_body *, bool);
extern "C" void UpdateTrafficWorldCollisionEffects__17CB3EffectsManagerFP17CB3VehiclePhysics(CB3EffectsManager *, UnkStruct_UCE_body *);
extern "C" void PropImpact__20CB3SoundCrashManagerFb11EB3PropTypeQ29GtMathPs26CGtV3df(void *, bool, unsigned int, const void *, float);
extern "C" void DoCrazySparksWithWorld__17CB3EffectsManagerFP16CB3CollidingBodyPC19CB3SparkSpawnParams(CB3EffectsManager *, UnkStruct_UCE_body *, void *);
extern "C" void PayLoadImpact__20CB3SoundCrashManagerFbP18CB3BodyPartPhysicsf(void *, bool, UnkStruct_UCE_body *, float);
extern "C" void BodyPartImpact__20CB3SoundCrashManagerFb17EVehicleFlyingBitQ29GtMathPs26CGtV3df(void *, bool, int, const void *, float);
extern "C" void WheelImpact__20CB3SoundCrashManagerFbQ29GtMathPs26CGtV3df(void *, bool, const void *, float);
extern "C" void UpdateBodyPartWorldCollisionEffects__17CB3EffectsManagerFP19CB3TrailEmitterDataP16CB3CollidingBody(CB3EffectsManager *, void *, UnkStruct_UCE_body *);
extern "C" void UpdateBodyPartDustTrail__17CB3EffectsManagerFP18CB3BodyPartPhysics(CB3EffectsManager *, void *);
extern "C" void func_00257860(CB3EffectsManager *, void *);

static inline bool func_UCE_inl1(int st)
{
    bool ok = true;
    if (2 < ((unsigned)st)) {
        bool r = st == 4 || st == 6 || st == 7;
        if (!r) ok = false;
    }
    return ok;
}

#pragma push
#pragma opt_loop_invariants off // [G] N182
void CB3EffectsManager::UpdateCollisionEffects()
{
    int i;
    int n = D_00648180.field_0;
    UnkStruct_UCE_pair * p;
    p = D_00645180.f;
    for (; n--; p++) {
        __typeof__(p->field_2C) pv82 = p->field_2C;
        if ((pv82 != 0) && (p->field_24->field_1 == 0 && p->field_28->field_1 == 0)) {
                HandleObjectObjectCollisionEffects__17CB3EffectsManagerFPC16CB3CollidingPair(this, p);
            }
        }
    int m = D_0057BAE0.field_0;
    UnkStruct_UCE_ent * e = D_0055EFE0.f;
    int type;

while (m--) {
        __typeof__(e->field_0) pv233 = e->field_0;

        if ((func_UCE_inl1(pv233)) && (!(e->field_1))) {
                UnkStruct_UCE_body * b = e->field_C;
                if ((b->field_198)) {
                    switch ((int)pv233) {
                    case 2:
                        UpdateRaceCarWorldCollisionEffects__17CB3EffectsManagerFP17CB3RaceCarPhysicsb(this, b, true);
                        break;
                    case 0:
                    case 1:
                        UpdateRaceCarWorldCollisionEffects__17CB3EffectsManagerFP17CB3RaceCarPhysicsb(this, b, false);
                        break;
                    case 4:
                        UpdateTrafficWorldCollisionEffects__17CB3EffectsManagerFP17CB3VehiclePhysics(this, b);
                        break;
                    case 6: {
                        __typeof__(b->field_220) pv965 = b->field_220;
                        unsigned int pv909 = D_0064A85C.field_0[pv965->field_2];
                        UnkStruct_0025CA30_pad pad;
UnkStruct_UCE_v3 vec;
                        bool pt;
vec = *(UnkStruct_UCE_v3 *)((char *)b->field_204 + 0x30);
                        __typeof__(b->field_194) pv927 = b->field_194;
                        PropImpact__20CB3SoundCrashManagerFb11EB3PropTypeQ29GtMathPs26CGtV3df(&D_01E78510, true, pv909, &vec, pv927);
                        switch (pv909) {
                        case 0:
                        case 1:
                        case 2:
                        case 4:
                        case 7:
                        case 8:
                            break;
                        case (int)3:
                        case 5:
                        case 6:
                            DoCrazySparksWithWorld__17CB3EffectsManagerFP16CB3CollidingBodyPC19CB3SparkSpawnParams(this, b, &_gSparkSpawnParamsBody);
                        }
                        break;
                    }
                    case 7:
                        if (b->field_2BA != 0) {
                            if (b->field_2BA == 2) {
                                PayLoadImpact__20CB3SoundCrashManagerFbP18CB3BodyPartPhysicsf(&D_01E78510, true, b, b->field_194);
                            } else {
                                BodyPartImpact__20CB3SoundCrashManagerFb17EVehicleFlyingBitQ29GtMathPs26CGtV3df(&D_01E78510, true, b->field_2B8, 0x30 + ((char *)b->field_204), b->field_194);
                            }
                            UpdateBodyPartWorldCollisionEffects__17CB3EffectsManagerFP19CB3TrailEmitterDataP16CB3CollidingBody(this, (char *)b + 0x270, b);
                        } else {
                            WheelImpact__20CB3SoundCrashManagerFbQ29GtMathPs26CGtV3df(&D_01E78510, true, (char *)b->field_204 + 0x30, b->field_194);
                        }
                        break;
                    }
                }
                if (e->field_0 == 7) {
                        UpdateBodyPartDustTrail__17CB3EffectsManagerFP18CB3BodyPartPhysics(this, *(void **)((char *)e + 0xC));
                }
            }

e++; }
    UnkStruct_UCE_e9 *q = D_006481A0.f;
    for (i = 0; i < 20; i++, q++) {
        if (q->field_9 != 0) {
            func_00257860(this, q);
            q->field_9 = 0;
        }
    }
}
#pragma pop
