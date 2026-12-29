typedef unsigned int u_long128 __attribute__((mode(TI)));
typedef u_long128 UnkStruct_001AB090_q;   // [C] lq / sq quads
struct UnkStruct_001AB090_tri { UnkStruct_001AB090_q field_0[4]; };            // [C] 0x40 bytes
struct UnkStruct_001AB090_cache { int field_0; UnkStruct_001AB090_tri * field_4; unsigned short * field_8; };
struct UnkStruct_001AB090_poly { unsigned char pad_0[0x4]; unsigned short field_4; };   // [C] lhu 0x4: the surface flags
struct UnkStruct_001AB090_res {                                              // [C] the polygon-intersection result
    unsigned char pad_0[0x10];
    UnkStruct_001AB090_q field_10;                                           // [G] the normal (dot with the car's +0xB0)
    UnkStruct_001AB090_q field_20;
    UnkStruct_001AB090_q field_30;
    UnkStruct_001AB090_q field_40;
    unsigned char pad_50[0x10];
    UnkStruct_001AB090_poly * field_60;
};
struct UnkStruct_001AB090 { unsigned char pad_0[0x200]; UnkStruct_001AB090_cache * field_200; };

extern unsigned char D_004E2704;              // [C] gp-relative byte: the cache overflowed this query

// 0x001AB090
extern "C" int func_001AB090(UnkStruct_001AB090 * self, const UnkStruct_001AB090_res * res)
{
    if (D_004E2704 == 0 && self->field_200->field_0 < 0x60) {
        int n = self->field_200->field_0;
        UnkStruct_001AB090_tri * t = &self->field_200->field_4[n];
        t->field_0[0] = res->field_20;
        t->field_0[1] = res->field_30;
        t->field_0[2] = res->field_40;
        t->field_0[3] = res->field_10;
        self->field_200->field_8[n] = res->field_60->field_4;
        self->field_200->field_0 = n + 1;
        return 1;
    }
    D_004E2704 = 1;
    return 0;
}
