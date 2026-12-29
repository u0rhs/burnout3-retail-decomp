#pragma push
#pragma opt_propagation off
// a222: 18 changed (was 25); left: byte-swap/row regs t6/t4/t5 vs t2/t1/t4, loop-init addiu/li hoisted early in retail, float t order. t as struct copy keeps dead sp+0x28 stores

struct UnkStruct_0044C7F0_v { float x; float y; };
struct UnkStruct_0044C7F0_h {
    int field_0;
    int field_4;
    UnkStruct_0044C7F0_v * field_8;
    int field_C;
};
struct UnkStruct_0044C7F0_t { int field_0[5]; };
struct UnkStruct_0044C7F0_r {
    UnkStruct_0044C7F0_h h;
    UnkStruct_0044C7F0_t t;
};
struct UnkStruct_0044C7F0 {
    unsigned char pad_0[0xC];
    UnkStruct_0044C7F0_r field_C[1];
    unsigned char pad_30[0x190];
    signed char field_1C0[1];
    unsigned char pad_1C1[0x39];
    signed char field_1FA;
};
struct UnkStruct_0044C7F0_pad { UnkStruct_0044C7F0_pad() {} ~UnkStruct_0044C7F0_pad() {} int x[4]; };
// 0x0044C7F0
extern "C" void func_0044C7F0(UnkStruct_0044C7F0 * self, int a, int b)
{
    UnkStruct_0044C7F0_r * ra = &self->field_C[a];
    UnkStruct_0044C7F0_r * rb = &self->field_C[b];
    signed char *ca;
    ca = 0x1C0 + (signed char *)(a + (int)self);
    signed char c = *ca;

    *ca = *((signed char *)(b + (int)self) + 0x1C0);
    *((signed char *)((int)self + b) + 0x1C0) = c;
    UnkStruct_0044C7F0_v t = *self->field_C[a].h.field_8;
    UnkStruct_0044C7F0_v u;
    u = *rb->h.field_8;
    *self->field_C[a].h.field_8 = u;

    *rb->h.field_8 = t;
    int h0 = self->field_C[a].h.field_0;
    int h1 = self->field_C[a].h.field_4;
    UnkStruct_0044C7F0_v * h2 = self->field_C[a].h.field_8;
    int h3 = self->field_C[a].h.field_C;
    UnkStruct_0044C7F0_t tt = ra->t;
    ra->h = rb->h;
    UnkStruct_0044C7F0_pad padv;

    ra->t = rb->t;
    rb->h.field_0 = h0;
    rb->h.field_4 = h1;
    rb->h.field_8 = h2;
    rb->h.field_C = h3;
    rb->t = tt;
    int v = self->field_1FA;
    if (a == v) {
        self->field_1FA = b;
    } else if (b == v) {
        self->field_1FA = a;
    }
}

#pragma pop
