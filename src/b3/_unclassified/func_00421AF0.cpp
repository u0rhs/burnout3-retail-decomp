struct UnkStruct_00421AF0_opt {
    signed char field_0[0x2C];
    unsigned char field_2C[4];
    signed char field_30;
    signed char field_31;
    signed char field_32;
    signed char field_33;
    signed char field_34;
    signed char field_35;
    signed char field_36;
    signed char field_37;
    signed char field_38;
    signed char field_39;
    signed char field_3A;
    signed char field_3B;
    signed char field_3C;
    unsigned char field_3D[2];
    signed char field_3F;
};
struct UnkStruct_00421AF0_prof { union { int w[0x127]; float f[0x127]; } field_0; };
struct UnkStruct_00421AF0_blkA { int w[0x9D8 * 2]; };
struct UnkStruct_00421AF0_blkB { int w[0x128E * 2]; };
struct UnkStruct_00421AF0_blk { UnkStruct_00421AF0_blkA field_0; UnkStruct_00421AF0_blkB field_4EC0; };
struct UnkStruct_00421AF0_data {
    unsigned int field_0;
    UnkStruct_00421AF0_blk field_4;
    UnkStruct_00421AF0_opt field_E334;
    UnkStruct_00421AF0_prof field_E374[3];
    unsigned int field_F148;
};
struct UnkStruct_00421AF0 {
    unsigned char pad_0[0x14];
    float field_14;
    float field_18;
    UnkStruct_00421AF0_data field_1C;
};
struct UnkStruct_00421AF0_game {
    unsigned char pad_0[0x7000];
    UnkStruct_00421AF0_opt field_7000;
    unsigned char pad_7040[0x26F1C];
    UnkStruct_00421AF0_prof * field_2DF5C;
};
extern UnkStruct_00421AF0_blk D_01EA7810;
extern UnkStruct_00421AF0_game D_004EE040;
extern "C" void func_0013B820(void *);
extern "C" void func_0013B740(void *, const unsigned short *);
extern "C" void func_0013A570(void *);
extern "C" const unsigned short * func_0013B730(void *);
extern "C" unsigned short * CopyN__10CGtUnicodeFPUsiPCUs(unsigned short *, int, const unsigned short *);
static inline unsigned int func_00421AF0_inl5(const unsigned int * w, unsigned int n)
{
    unsigned int i;
    unsigned int s = 0;
    for (i = 0; i < n; i++)
        s += w[i];
    return s;
}
static inline void func_00421AF0_inl1(UnkStruct_00421AF0_data * d)
{
    unsigned int * w = (unsigned int *)d;
    w[0x3C52] = func_00421AF0_inl5(w, 0x3C52);
}
extern "C" void func_00421AF0(UnkStruct_00421AF0 * self, int idx, const unsigned short * name, int flag, int p4)
{
    UnkStruct_00421AF0_prof * p;
    self->field_1C.field_0 = 16;
    if (flag) {
        for (unsigned int i = 0; i < 3; i++)
            func_0013B820(&self->field_1C.field_E374[i]);
        UnkStruct_00421AF0_blk * b = &self->field_1C.field_4;
        *b = D_01EA7810;
    }
    UnkStruct_00421AF0_opt * o = &self->field_1C.field_E334;
    *o = D_004EE040.field_7000;
    if (p4) {
        p = &self->field_1C.field_E374[idx];
        func_0013B820(p);
    } else {
        p = &self->field_1C.field_E374[idx];
        if (name == 0) {
            unsigned short buf[9];
            CopyN__10CGtUnicodeFPUsiPCUs(buf, 9, func_0013B730(p));
            *p = *D_004EE040.field_2DF5C;
            func_0013B740(p, buf);
        } else {
            *p = *D_004EE040.field_2DF5C;
        }
        p->field_0.f[1] += self->field_18 - self->field_14;
    }
    if (name)
        func_0013B740(p, name);
    func_0013A570(p);
    func_00421AF0_inl1(&self->field_1C);
}
