enum EUnk_00466A10 { EUnk_00466A10_n = -1, EUnk_00466A10_0, EUnk_00466A10_1, EUnk_00466A10_2, EUnk_00466A10_3 };
struct UnkStruct_00466A10;
struct UnkStruct_00466A10_fn { int (*field_0)(); int (*field_4)(int *); int (*field_8)(); };

struct UnkStruct_00466A10_blk {
    int field_0;
    union { UnkStruct_00466A10_fn f; void * a[3]; } field_4;
    int field_10;
    int field_14;
};
struct UnkStruct_00466A10_1 {
    unsigned char pad_0[0xDC];
    int field_DC;
    void (*field_E0)(int *);
    void (*field_E4)(UnkStruct_00466A10 *, int *);
    void (*field_E8)(UnkStruct_00466A10 *, int *);
    unsigned char pad_EC[0x4];
    UnkStruct_00466A10_blk cur;
    unsigned char pad_108[0x1C];
    UnkStruct_00466A10_blk saved;
};
struct UnkStruct_00466A10 { int field_0; };
extern UnkStruct_00466A10_1 * D_004E2FC4;
static inline void func_00466A10_inl1()
{
    EUnk_00466A10 i;
    D_004E2FC4->cur.field_0 = 5;
    for (i = EUnk_00466A10_0; i <= EUnk_00466A10_2; i = (EUnk_00466A10)(i + 1))
        D_004E2FC4->cur.field_4.a[i] = 0;
    D_004E2FC4->cur.field_10 = 0;
    D_004E2FC4->cur.field_14 = 0;
}
static inline void func_00466A10_inl2(int n)
{
    D_004E2FC4->saved = D_004E2FC4->cur;
    D_004E2FC4->cur.field_0 = n;
}
extern "C" int func_00466A10(UnkStruct_00466A10 * self)
{
    int r = 0;
    self->field_0 = 0;
    if (self == 0)
        r = 7;
    switch (D_004E2FC4->field_DC) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        break;
    case 10:
        r = 0xC;
        break;
    case 9:
    default:
        r = 0xD;
        break;
    }
    if (r == 0) {
        switch (D_004E2FC4->cur.field_0) {
        case 4:
            func_00466A10_inl2(0);
            self->field_0 = 1;
            break;
        case 0:
            r = D_004E2FC4->cur.field_4.f.field_0();
            if (r == 0) {
                func_00466A10_inl2(1);
                self->field_0 = 1;
            } else {
                int x;
                func_00466A10_inl2(2);
                D_004E2FC4->field_E0(&x);
                func_00466A10_inl1();
            }
            break;
        case 1: {
            int st;
            r = D_004E2FC4->cur.field_4.f.field_4(&st);
            if (r == 0) {
                self->field_0 = 1;
                if (st == 2) {
                    self->field_0 = 2;
                    func_00466A10_inl1();
                }
            } else {
                int x;
                func_00466A10_inl2(2);
                D_004E2FC4->field_E0(&x);
                func_00466A10_inl1();
            }
            break;
        }
        case 2:
            r = D_004E2FC4->cur.field_4.f.field_8();
            break;
        case 5:
            r = 0x10;
            break;
        default:
            r = 0x11;
            break;
        }
    }
    if (r == 0) {
        if (self->field_0 == 2)
            D_004E2FC4->field_E4(self, &r);
    } else {
        D_004E2FC4->field_E8(self, &r);
    }
    return r;
}
