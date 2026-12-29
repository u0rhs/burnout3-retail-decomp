class CB3SoundDSPDataBlock {
public:
    unsigned char pad_0[0x4C];
    int field_4C;
    int field_50;
    int field_54;
    unsigned char pad_58[4];
    int field_5C;
    int field_60;
    unsigned char pad_64[4];
    short field_68;
    short field_6A;
    short field_6C;
    short field_6E;
};

static inline int func_002FB890_sat(int a, int lo, int hi)
{
    int r;
    asm volatile("pmaxw %0, %1, %2" : "=r"(r) : "r"(a), "r"(lo));
    asm volatile("pminw %0, %1, %2" : "=r"(r) : "r"(r), "r"(hi));
    asm volatile("pextlw %0, $0, %1" : "=r"(r) : "r"(r));
    return r;
}
static inline int func_002FB890_mul(int a, int b)
{
    return (int)(((long)a * (long)b) >> 16);
}
extern "C" void func_002FB890(CB3SoundDSPDataBlock * self, short * in, short * out)
{
    int x0, x1, x2;
    int y1, y2;
    int s, d;
    x0 = in[0];
    x1 = self->field_6E;
    x2 = self->field_6C;
    s = func_002FB890_mul(self->field_4C, x0);
    s += func_002FB890_mul(self->field_50, x1);
    s += func_002FB890_mul(self->field_54, x2);
    y1 = self->field_6A;
    y2 = self->field_68;
    d = func_002FB890_mul(self->field_5C, y1);
    d += func_002FB890_mul(self->field_60, y2);
    out[0] = func_002FB890_sat(s - d, -0x7FFF, 0x8000);
    x0 = in[1];
    x1 = in[0];
    x2 = self->field_6E;
    s = func_002FB890_mul(self->field_4C, x0);
    s += func_002FB890_mul(self->field_50, x1);
    s += func_002FB890_mul(self->field_54, x2);
    y1 = out[0];
    y2 = self->field_6A;
    d = func_002FB890_mul(self->field_5C, y1);
    d += func_002FB890_mul(self->field_60, y2);
    out[1] = func_002FB890_sat(s - d, -0x7FFF, 0x8000);
    for (unsigned int i = 2; (i < 0x100) != 0; i++) {
        x0 = in[i];
        x1 = in[i - 1];
        x2 = in[i - 2];
        s = func_002FB890_mul(self->field_4C, x0);
        s += func_002FB890_mul(self->field_50, x1);
        s += func_002FB890_mul(self->field_54, x2);
        y1 = out[i - 1];
        y2 = out[i - 2];
        d = func_002FB890_mul(self->field_5C, y1);
        d += func_002FB890_mul(self->field_60, y2);
        out[i] = func_002FB890_sat(s - d, -0x8000, 0x7FFF);
    }
    self->field_6E = in[255];
    self->field_6C = in[254];
    self->field_6A = out[255];
    self->field_68 = out[254];
}
