#include "b3/GtMathPs2.h"
extern "C" int KillProp__14CB3PropManagerFP7CB3Propb(void *, void *, bool);
class UnkStruct_001B7F30_obj {
public:
    virtual void vfunc_8();
    virtual void vfunc_C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    unsigned char pad_4[0x168];
    void *field_16C;
    unsigned char pad_170[0xB0];
    void *field_220;
    unsigned char pad_224[0x2205];
    unsigned char field_2429;
};
struct UnkStruct_001B7F30_e {
    signed char field_0;
    unsigned char field_1;
    unsigned char field_2;
    int field_4;
    int field_8;
    UnkStruct_001B7F30_obj *field_C;
    u_long128 field_10;
    u_long128 field_20;
};
struct UnkStruct_001B7F30_slot {
    void *field_0;
    unsigned char pad_4[0x77C];
};
struct UnkStruct_001B7F30_lane {
    void *field_0;
    unsigned char pad_4[0x17C];
};
struct UnkStruct_D_00522660 {
    unsigned char pad_0[0x1771C];
    UnkStruct_001B7F30_lane field_1771C[1];
    unsigned char pad_1789C[0x110974];
    void *field_128210[1];
};

struct UnkStruct_D_01E65499 { unsigned char field_0; unsigned char pad_1[0xF]; };

union UnkStruct_gg_01E25C10 {
    struct { char p[0x3F889]; UnkStruct_D_01E65499 m; } u3F889;
};
extern UnkStruct_gg_01E25C10 D_01E25C10;
struct UnkStruct_D_0064A860 {
    int field_0;
    unsigned char pad_4[0xC];
};
struct UnkStruct_D_0064A854 {
    unsigned char pad_0[0x10];
};

union UnkStruct_gg_00522660 {
    struct { UnkStruct_D_00522660 m; } u0;
    struct { char p[0x1281F4]; UnkStruct_D_0064A854 m; } u1281F4;
    struct { char p[0x128200]; UnkStruct_D_0064A860 m; } u128200;
};
extern UnkStruct_gg_00522660 D_00522660;
class CB3PhysicsManager {
public:
    void UpdateActiveBodyList();
    void ExtractActiveBody(int);
    unsigned char pad_0[0x70];
    UnkStruct_001B7F30_e field_70[2448];
    int field_1CB70;
    unsigned char pad_1CB74[0xA6FAC];
    UnkStruct_001B7F30_slot field_C3B20[32];
    unsigned char pad_D2B20[0x135E0];
    void *field_E6100[67];  // 0xE6100..0xE620C
    int field_E620C;
    unsigned char pad_E6210[0x3008];
    unsigned long field_E9218;
    unsigned long field_E9220;
};
// 0x001B7F30
template<class T> static inline bool inlb_pv672(T v) { if (v == 3) return true; return false; }
template<class T> static inline bool inlb_pv878(T v) { if (!(4 == v)) return false; return true; }
template<class T> static inline bool inlb_pv469(const T v) { if (0 != v) return true; return false; }
template<class T> static inline bool inlb_pv443(T v) { if ((v != 7)) return false; return true; }
template<class T> static inline bool inlb_pv874(T v) { return v != 1; }
template<class T> static inline bool inlb_pv917(T v) { if (v != 0) return true; return false; }
void CB3PhysicsManager::UpdateActiveBodyList()
{
    int st;
    int r;
    int i;
    int pv669 = 0;
    UnkStruct_001B7F30_obj *o;
    int n;

    while (field_1CB70 > pv669) {
        __typeof__(&field_70[pv669]) pv179 = &field_70[pv669];
        UnkStruct_001B7F30_e *e = pv179;
        if (!(inlb_pv874(e->field_1))) {  field_1CB70--; } else {
            pv669++;
            continue;
         field_1CB70--; }

        st = e->field_0;
        if (inlb_pv878(st)) {
            if (inlb_pv469(D_01E25C10.u3F889.m.field_0)) {
                D_00522660.u0.m.field_1771C[e->field_C->field_2429].field_0 = 0;
            }
            e->field_C->vfunc_14();

            int j;
            for (j = 0; (field_E620C > j); j++) {
                void **arr = field_E6100;
                if (arr[j] == e->field_C) {
                    break;
                }
            }
            field_E620C--;
            __typeof__(field_E6100[field_E620C]) pv501 = field_E6100[field_E620C];
            field_E6100[j] = pv501;
        } else if (!(6 == st)) { if (inlb_pv443(st)) {
            { unsigned long m = 1; m <<= e->field_2; field_E9218 &= ~m; }
            e->field_C->vfunc_C();
        } } else {
            o = e->field_C;
            r = KillProp__14CB3PropManagerFP7CB3Propb(&D_00522660.u1281F4.m, o->field_220, false);

            int k;

            for (k = 0; k < 32; k++) {
                __typeof__(D_00522660.u128200) *pv491 = &D_00522660.u128200;
                __typeof__((*pv491).m) pv99 = (*pv491).m;
                __typeof__(pv99) &pv875 = (*pv491).m;
                if (((field_C3B20[k].field_0 == (&(&D_00522660.u0.m)->field_128210[pv875.field_0])))) {
                    __typeof__(&D_00522660.u0.m) pv924 = &D_00522660.u0.m;
                    field_C3B20[k].field_0 = &(pv924)->field_128210[r];
                    break;
                }
            }
            { unsigned long m = 1; m <<= e->field_2; field_E9220 &= ~m; }
            o->vfunc_C();
        }
        ExtractActiveBody(pv669);
        n = field_1CB70;

        i = n;
        if (pv669 != i) {
            *e = field_70[i];
            if (inlb_pv672(e->field_0)) {
                ((e->field_C))->field_16C = e;
            } else if (inlb_pv917(D_01E25C10.u3F889.m.field_0)) { { if (4 == (e->field_0)) {
                D_00522660.u0.m.field_1771C[e->field_C->field_2429].field_0 = e;
            } } }
        }
    }
}
