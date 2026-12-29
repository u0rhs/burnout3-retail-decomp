#include "b3/classes/UnkStruct_D_0051BA88.h"
typedef unsigned int u_long128 __attribute__((mode(TI)));
class CGtNetworkPlayerManager {
public:
    int GetMyPlayerIndex() const;
    unsigned char pad_0[0x10];
};
struct UnkStruct_0023B8C0_pl {
    unsigned char pad_0[0xB0];
    u_long128 field_B0;
    unsigned char pad_C0[0x10];
    u_long128 field_D0;
    unsigned char pad_E0[0x124];
    int field_204;
    unsigned char pad_208[8];
    unsigned char field_210;
    unsigned char pad_211[0x1235];
    unsigned char field_1446;
    unsigned char pad_1447[0xDD];
    int field_1524;
    unsigned char field_1528;
};
struct UnkStruct_0023B8C0_car2 {
    unsigned char pad_0[0xB0];
    u_long128 field_B0;
    unsigned char pad_C0[0x10];
    u_long128 field_D0;
    unsigned char pad_E0[0x124];
    int field_204;
    unsigned char pad_208[0x221C];
    UnkStruct_0023B8C0_car2 * field_2424;
    unsigned char field_2428;
    unsigned char field_2429;
    unsigned char pad_242A;
    signed char field_242B;
};
struct UnkStruct_D_0064D3B0 {
    unsigned char pad_0[0x1161];
    unsigned char field_1161;
    unsigned char field_1162;
    unsigned char pad_1163[0x551];
    float field_16B4;
    unsigned char pad_16B8[0x2E0];
    unsigned char field_1998;
    unsigned char pad_1999[0x13];
    signed char field_19AC;
    unsigned char pad_19AD[0xAB7];
};
struct UnkStruct_0023B8C0_pkt {
    int field_0;
    int field_4;
    int field_8;
    unsigned char field_C;
    int field_10;
    unsigned char field_14;
    unsigned char field_15;
    unsigned char field_16;
    unsigned char field_17;
    unsigned char field_18;
    unsigned char field_19;
    unsigned char field_1A;
    unsigned char * field_1C;
    unsigned char * field_20;
};
struct UnkStruct_0023B8C0_car3 { unsigned char pad_0[0x19AC]; signed char field_19AC; };
struct UnkStruct_0023B8C0 {
    unsigned char pad_0[0xC];
    CGtNetworkPlayerManager * field_C;
    unsigned char pad_10[0x5B0];
    unsigned char field_5C0;
    unsigned char field_5C1;
    unsigned char pad_5C2[0x11A];
    UnkStruct_0023B8C0_car3 * field_6DC;
    unsigned char pad_6E0[4];
    unsigned char field_6E4[0x4819];
    unsigned char field_4EFD[6];
    unsigned char field_4F03[6];
    unsigned char field_4F09;
    unsigned char field_4F0A;
    unsigned char field_4F0B;
    unsigned char field_4F0C;
    int field_4F10;
};
struct UnkStruct_D_int { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_D_0055EFEC_e { UnkStruct_0023B8C0_pl * field_0; unsigned char pad_4[0x2C]; };
struct UnkStruct_D_00522660 { unsigned char pad_0[0x122A10]; UnkStruct_0023B8C0_car2 * field_122A10[1]; };

union UnkStruct_gg_01E25C10 {
    struct { char p[0x3F890]; UnkStruct_D_int m; } u3F890;
};
extern UnkStruct_gg_01E25C10 D_01E25C10;
extern UnkStruct_D_0051BA88 D_0051BA88;
extern UnkStruct_D_0064D3B0 D_0064D3B0;
extern UnkStruct_D_0055EFEC_e D_0055EFEC[];
extern UnkStruct_D_00522660 D_00522660;
extern UnkStruct_D_int D_0064517C;
extern unsigned char D_004EE040[0x10];
extern "C" void func_001AA660();
extern "C" int func_0023BD20(void *, unsigned short *);
extern "C" int func_0023BE90(void *);
extern "C" void func_001A9DD0(void *, void *, void *, void *, void *, void *, int);
extern "C" bool func_00131E40(void *);
extern "C" void func_001A9D60(void *, int);
extern "C" void func_001A9D70(void *, int, void *, void *, void *);
extern "C" void func_0022FBC0(void *, int, int);

// 0x0023B8C0
template<class T> static inline bool inlb_pv396(T v) { T pv880 = v;
if (3 == pv880) return true; return false; }
enum UnkEnum_e0 { UnkEnum_e0_0 = 0 };
static inline UnkEnum_e0 &operator++(UnkEnum_e0 &e, int) { e = (UnkEnum_e0)(e + 1); return e; }
template<class T> static inline bool inlb_pv91(T v) { if (!(v != 0)) return false; return true; }
static inline void inl_pv942(int n, UnkStruct_0023B8C0 * self)
{
    func_001A9D60(self->field_6E4, n);
}
static inline int F2B(float f) { return (int)(255.0f * f); }
static inline int F2B2(float f) { return (int)(f * 255.0f); }
#pragma push
#pragma inline_depth(4) // [G] N182
extern "C" void func_0023B8C0(UnkStruct_0023B8C0 * self)
{
    if ((!(self->field_5C0)) || 0 != (self->field_5C1)) return;
    if (D_01E25C10.u3F890.m.field_0 == -1) return;
    func_001AA660();
    UnkStruct_D_0064D3B0 * const s1 = &D_0064D3B0;
    __typeof__(D_0055EFEC[s1->field_19AC]) *pv551 = &D_0055EFEC[s1->field_19AC];
    UnkStruct_0023B8C0_pl * pl = (*pv551).field_0;
    if (!(inlb_pv91(pl))) return;
    int ts;
    if (!func_0023BD20(self, (unsigned short *)&ts)) return;
    __typeof__(D_0051BA88.field_0->field_1B4) &pv906 = D_0051BA88.field_0->field_1B4;
    if (inlb_pv396(pv906->vfunc_9C())) return;
    u_long128 vA = pl->field_B0;
    u_long128 vB = pl->field_D0;
    int s4 = *(unsigned short *)&ts;
    if (0xFFFF == s4) s4 = 0;
    bool s3;
    s3 = false;
    if (pl->field_210 != 0) {
        if (func_0023BE90(self) != 0) s3 = true;
    }
    UnkStruct_0023B8C0_pkt pkt;
    __typeof__(D_0051BA88.field_0) &pv694 = D_0051BA88.field_0;
    switch (pv694->field_1B4->vfunc_9C()) {
    case 0:
    case 3:
    case 4:
    case 5:
        const float v = s1->field_16B4; pkt.field_4 = (int)(255.0f * v);
        pkt.field_8 = 0;

        break;
    case 2:

        { const float v = s1->field_16B4; pkt.field_4 = (int)(255.0f * v); }
        pkt.field_8 = 0;
        if (0 != (s1->field_1162)) pkt.field_8 |= 1;
        if (s1->field_1161 != 0) pkt.field_8 |= 2;
        break;
    case 1:
    default:
        break;
    }
    pkt.field_C = self->field_4F0C;
    pkt.field_10 = pl->field_1524;
    pkt.field_14 = pl->field_210;
    pkt.field_15 = pl->field_1528;
    pkt.field_16 = pl->field_1446;
    pkt.field_1C = self->field_4EFD;
    pkt.field_20 = self->field_4F03;
    pkt.field_17 = self->field_4F09;
    pkt.field_18 = self->field_4F0A;
    pkt.field_19 = self->field_4F0B;
    pkt.field_1A = !(s1->field_1998 != 0);
    pkt.field_0 = self->field_6DC->field_19AC;
    int sz;
    if (s3) {
        int n;
        n = 0;
        __typeof__((char *)s1 + 0x2464) pv511 = (char *)s1 + 0x2464;
        __typeof__((char *)s1 + 0x2464) pv966 = pv511;
        func_001A9DD0(self->field_6E4, s1, &vA, &vB, pv966, &pkt, s4);
        bool s3 = func_00131E40(&D_004EE040);
        int lim = s3 ? 0x18 : 8;
        int cnt = D_0064517C.field_0;
        int i;
        for (UnkEnum_e0 i = (UnkEnum_e0)0; i < cnt; i++) {
            UnkStruct_D_00522660 * pv813 = &D_00522660;
            UnkStruct_0023B8C0_car2 * car = pv813->field_122A10[i];
            if ((self->field_C->GetMyPlayerIndex()) == (car->field_242B)) {
                vA = car->field_B0;
                vB = car->field_D0;
                int s3b = car->field_204;
                int s6 = car->field_2429;
                if (!((n >= lim))) {
if (car->field_2428 != 0) continue;
                if ((car->field_2424 != 0)) {
                    u_long128 vC = car->field_2424->field_B0;
                    u_long128 vD = car->field_2424->field_D0;
                    UnkStruct_0023B8C0_car2 * t = car->field_2424;
                    int s8 = t->field_204;
                    int s7 = t->field_2429;
                    if (!(n + 1 < lim)) break;
                    func_001A9D70(self->field_6E4, s7, (void *)s8, &vC, &vD);
                    n++;
                }
                func_001A9D70(self->field_6E4, s6, (void *)(s3b), &vA, &vB);
                n++;
} else { break; }
            }
        }
        inl_pv942(n, self);
        sz = 0x240 - (0x18 - n) * 22;
    } else {
        func_001A9DD0(self->field_6E4, s1, &vA, &vB, (char *)s1 + 0x2464, &pkt, s4);
        func_001A9D60(self->field_6E4, 0);
        sz = 0x30;
    }
    { int j = 0;
if (j < 6) { while (j < 6) {
        self->field_4EFD[j] = 0;
        self->field_4F03[j] = 0;

j++; } } }
    if (self->field_4F10 <= 0) {
        self->field_4F0B = self->field_4F0A = 0;
        self->field_4F09 = 0;
        self->field_4F0C = 0xFF;
    } else {
        self->field_4F10 = self->field_4F10 - 1;
    }
    func_0022FBC0(self, 8, sz);
}
#pragma pop
