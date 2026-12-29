enum UnkEnum_003D1CA0 { E0 = 0, E1 = 1, E2 = 2, E3 = 3 };
struct UnkStruct_003D1CA0_row {
    unsigned short field_0[9];
    unsigned char field_12;
    unsigned char field_13;
    signed char field_14;
    unsigned char field_15;
    float field_18;
};
struct UnkStruct_003D1CA0_tbl { UnkStruct_003D1CA0_row field_0[5]; };
// 0x003D1CA0
static inline void func_003D1CA0_inl0(int m, UnkStruct_003D1CA0_tbl * a)
{
    a->field_0[m] = a->field_0[m - 1];
}
static inline bool func_003D1CA0_inl2(unsigned short v) { return v != 0; }
extern "C" void func_003D1CA0(UnkStruct_003D1CA0_tbl * const a, UnkStruct_003D1CA0_tbl *b, int p0)
{
    for (int i = 0; i < 5; i++) {
        if (b->field_0[i].field_15 == 0xFF) continue;
        for (int j = 0; j < 5; j++) {
            UnkStruct_003D1CA0_row *na = &a->field_0[j];
            UnkEnum_003D1CA0 r;
            if (b->field_0[i].field_18 <= na->field_18) {
                if (b->field_0[i].field_18 < a->field_0[j].field_18) r = E0; else r = E1;
            } else r = E3;
            if (r == E1) {
                int k = 0;
                bool e;
                for (; func_003D1CA0_inl2(na->field_0[k]); k++) {
                    if (na->field_0[k] != b->field_0[i].field_0[k]) {
                        e = false;
                        goto done;
                    }
                }
                if (na->field_12 != b->field_0[i].field_12) {
                    e = false;
                } else if (na->field_13 == b->field_0[i].field_13) {
                    if (na->field_15 != b->field_0[i].field_15) {
                        e = false;
                    } else {
                        e = true;
                    }
                } else {
                    e = false;
                }
            done:
                if (e) r = E2; else r = E1;
            }
            if (r == E2) break;
            if (r == p0) {
                for (int m = 4; j < m; m--) {
                    func_003D1CA0_inl0(m, a);
                }
                UnkStruct_003D1CA0_row * t0 = &b->field_0[i];
                *na = *t0;
                break;
            }
        }
    }
}
