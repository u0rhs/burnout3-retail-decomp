#include "b3/GtMath.h"
struct UnkStruct_395A40_vd {
    unsigned char pad_0[0xC];
    signed char field_C;
    unsigned char pad_D[0xAB7];
    int field_AC4[1];
};
struct UnkStruct_395A40_cc0 {
    unsigned char pad_0[0x40];
    UnkStruct_395A40_vd * field_40;
};
struct UnkStruct_395A40_cc4 {
    unsigned char pad_0[0x4B2];
    signed char field_4B2[8];
    unsigned char pad_4BA[0xB5A];
    unsigned char field_1014;
};
struct UnkStruct_395A40_13F4 {
    unsigned char pad_0[0x16B4];
    float field_16B4;
    unsigned char pad_16B8[0x2A8];
    long field_1960;
};
struct UnkStruct_395A40_car {
    unsigned char pad_0[0x210];
    unsigned char field_210;
    unsigned char pad_211[4];
    signed char field_215;
    unsigned char pad_216[0xAAA];
    UnkStruct_395A40_cc0 * field_CC0;
    UnkStruct_395A40_cc4 * field_CC4;
    unsigned char pad_CC8[0x72C];
    UnkStruct_395A40_13F4 * field_13F4;
};
struct UnkStruct_395A40_e3 {
    unsigned char pad_0[0x2C];
    UnkStruct_395A40_car * field_2C;
};
struct UnkStruct_D_00522660 {
    unsigned char pad_0[0x3C960];
    UnkStruct_395A40_e3 field_3C960[1];
};
struct UnkStruct_D_int { int field_0; unsigned char pad_4[0xC]; };

union UnkStruct_gg_00522660 {
    struct { UnkStruct_D_00522660 m; } u0;
    struct { char p[0x12AD1C]; UnkStruct_D_int m; } u12AD1C;
};
extern UnkStruct_gg_00522660 D_00522660;
extern int D_004C9900[7];
enum EVehicleFlyingBit {};
extern "C" int GetFlyingObjectIndex__16CB3VehicleDeformFP14CB3VehicleData17EVehicleFlyingBit(void *, int);
extern "C" void ImpactFlyingBit__16CB3VehicleDeformFP17CB3VehiclePhysicsiff(void *, void *, int, float, float);
extern "C" void ImpactRoadRage__16CB3VehicleDeformFP17CB3VehiclePhysicsiff(void *, void *, long, int, float, float);
extern "C" void func_001CBE50(void *, int);
extern "C" void func_001CBD80(void *, int);

static inline bool func_00395A40_inl1(int k)
{
    int q = k;
    switch (q) {
    case 3:
    case 5:
    case 6:
    case 0:
    case 1:
        return true;
    default:
        return false;
    }
}
#define CC4P(c) (*(UnkStruct_395A40_cc4 * const *)&(c)->field_CC4)
#define CC0P(c) (*(UnkStruct_395A40_cc0 * const *)&(c)->field_CC0)
#pragma push
#pragma opt_dead_assignments off // [G] N182
// 0x00395A40
extern "C" void func_00395A40(const void *a0 /* passed by every caller, not read here */)
{
    int i, s3, m, s2, idx;

    for (i = 0; i < D_00522660.u12AD1C.m.field_0; i++) {
        int cnt;
        UnkStruct_395A40_car * car = D_00522660.u0.m.field_3C960[i].field_2C;

        cnt = 0;
        { __typeof__(0 == (car->field_210)) pv853 = 0 == (car->field_210);
        if (pv853) {
            const float t = car->field_13F4->field_16B4;
            if (!(((t < 0.7f)))) { if (!(t >= 0.95f)) {
                car->field_CC4->field_1014 = 1;
            } } else {
                car->field_CC4->field_1014 = 2;
            }

            int pv108 = car->field_CC0->field_40->field_C;
            for (int j = 0; (!(pv108 <= j)); j++) {
                if (CC4P(car)->field_4B2[j] == 3 || CC4P(car)->field_4B2[j] == 4) {
                    continue;
                }
                if (!func_00395A40_inl1(CC0P(car)->field_40->field_AC4[j])) {
                    cnt++;
                }
            }
            __typeof__(car->field_13F4) *pv34 = &car->field_13F4;
            __typeof__(car->field_13F4->field_16B4) pv536 = car->field_13F4->field_16B4;
            __typeof__(GtMath::Min(0.1f + (*pv34)->field_16B4, 1.0f)) pv118 = GtMath::Min(0.1f + pv536, 1.0f);
            const unsigned int pv517 = cnt;
            int n;
            const float f = pv118;
            int pv370 = (int)(f * (float)pv108);
            int thr;

            s2 = pv517 - pv370;
            while (0 < s2) {
                for (m = 0; (!(m >= 7)); m++) {
                    idx = GetFlyingObjectIndex__16CB3VehicleDeformFP14CB3VehicleData17EVehicleFlyingBit(car->field_CC0->field_40, D_004C9900[m]);
                    { if (!(idx >= 0)) {
                        continue;
                    } }
                    __typeof__(car->field_CC4->field_4B2) *pv757 = &car->field_CC4->field_4B2;
                    if ((*pv757)[idx] == 0) {
                        UnkStruct_395A40_car * pv183 = car;
                        if (1 == (car->field_215)) {
                            ImpactFlyingBit__16CB3VehicleDeformFP17CB3VehiclePhysicsiff((char *)car->field_CC4 + 0x300, car, idx, 1.0f, 0.5f);
                        }
                        ImpactRoadRage__16CB3VehicleDeformFP17CB3VehiclePhysicsiff((char *)pv183->field_CC4 + 0x300, pv183, pv183->field_13F4->field_1960, 0, 1.0f, 0.5f);
                        func_001CBE50(pv183, idx);
                    }
                    if (((car->field_CC4->field_4B2[idx])) != 2) {
                        continue;
                    }
                    __typeof__(car->field_CC0->field_40) &pv959 = car->field_CC0->field_40;
                    __typeof__(car->field_CC0->field_40) &pv372 = car->field_CC0->field_40;
                    __typeof__(pv372->field_AC4[idx]) pv125 = pv959->field_AC4[idx];
                    if ((func_00395A40_inl1(pv125))) {
                        continue;
                     } else {  }
func_001CBD80(car, idx);

                    s2--;
                    break;
                }
            }
            int cnt2 = 0;
            { int m = 0;
goto tlbpv186;
lbpv186:;
{
                if (2 > ((unsigned int)car->field_CC4->field_4B2[m])) {
                    cnt2++;
                }
            }
m++;
tlbpv186:
if (m < pv108) goto lbpv186; }
            s3 = cnt2 - pv370;
            while (0 < s3) {
                int m;
                for (m = 0; m < 7; m++) {
                    UnkStruct_395A40_car * const  pv177 = car;
                    { idx = GetFlyingObjectIndex__16CB3VehicleDeformFP14CB3VehicleData17EVehicleFlyingBit(car->field_CC0->field_40, D_004C9900[m]); }

                    if (idx < 0) {
                        continue;
                    }

                    __typeof__((unsigned int)car->field_CC4->field_4B2[idx]) pv261 = (unsigned int)car->field_CC4->field_4B2[idx];
                    if (2 <= pv261) {
                        continue;
                    }
                    if (car->field_215 == 1) {
                        __typeof__((char *)car->field_CC4) pv510 = (char *)car->field_CC4;
                        ImpactFlyingBit__16CB3VehicleDeformFP17CB3VehiclePhysicsiff(pv510 + 0x300, car, idx, 1.0f, 0.5f);
                    }
                    ImpactRoadRage__16CB3VehicleDeformFP17CB3VehiclePhysicsiff((char *)pv177->field_CC4 + 0x300, car, car->field_13F4->field_1960, 0, 1.0f, 0.5f);
                    func_001CBE50(car, idx);
                    s3--;
                    break;
                }
            }
        } }
    }
}
#pragma pop
