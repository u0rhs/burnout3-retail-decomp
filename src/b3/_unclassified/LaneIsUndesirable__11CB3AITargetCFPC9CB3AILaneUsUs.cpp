class CB3AILane;

class CB3AITarget;
struct CB3AILane;
struct UnkStruct_0014A560_1;
struct UnkStruct_0014A560_4;
struct UnkStruct_0014A560_e0;
struct UnkStruct_0014A560_e1;
struct UnkStruct_0014A560_e2;
struct UnkStruct_0014A560_e3;

struct UnkStruct_0014A560_p {
    UnkStruct_0014A560_1 *field_0;
    UnkStruct_0014A560_1 *operator->() const { return field_0; }
};

struct CB3AILane {
    unsigned char pad_0[0x4];
    UnkStruct_0014A560_p field_4;
};

struct UnkStruct_0014A560_1 {
    unsigned char pad_0[0x8];
    UnkStruct_0014A560_e0 * field_8;
    unsigned short field_C;
    unsigned char field_E;
};

struct UnkStruct_0014A560_e0 {
    unsigned char pad_0[0x3];
    unsigned char field_3;
    unsigned char pad_4[0x6];
};

struct UnkStruct_0014A560_4 {
    unsigned char pad_0[0x1914];
    int field_1914;
};

struct UnkStruct_0014A560_e1 {
    unsigned char pad_0[0x3];
    unsigned char field_3;
    unsigned char pad_4[0x6];
};

struct UnkStruct_0014A560_e2 {
    unsigned char pad_0[0x3];
    unsigned char field_3;
    unsigned char pad_4[0x6];
};

struct UnkStruct_0014A560_e3 {
    unsigned char pad_0[0x3];
    unsigned char field_3;
    unsigned char pad_4[0x6];
};

class CB3AITarget {
public:
    int LaneIsUndesirable(const CB3AILane* p0, unsigned short p1, unsigned short p2) const;
    unsigned char pad_0[0x4];
    UnkStruct_0014A560_4 * field_4;
    unsigned char pad_8[0x1E8];
    unsigned char field_1F0;
    unsigned char field_1F1;
    unsigned char pad_1F2[0xA];
    int field_1FC;
    unsigned char pad_200[0x91];
    unsigned char field_291;
    unsigned char field_292;
};

// 0x0014A560
int CB3AITarget::LaneIsUndesirable(const CB3AILane* p0, unsigned short p1, unsigned short p2) const
{
    int r = 0;
    UnkStruct_0014A560_e0 * e = &p0->field_4.field_0->field_8[p1];
    if ((e->field_3 & 7) == 5) {
        return 4;
    }
    unsigned short n = p0->field_4.field_0->field_C;
    if (p2 >= n) {
        if (p0->field_4.field_0->field_E != 0) {
            p2 -= n;
        } else {
            p2 = n - 1;
            r |= 2;
        }
    }
    if (p2 < p1) {
        if (p1 < n) {
        int k = field_4->field_1914;
        for (; p1 < p0->field_4.field_0->field_C; p1++) {
            if (k == 0) {
                if ((p0->field_4.field_0->field_8[p1].field_3 & 7) == 4) r |= 1;
            } else {
                if (field_1F1 == 0 && (p0->field_4.field_0->field_8[p1].field_3 & 7) == 4) {
                    if (field_291 != 0) r |= 1; else r |= 4;
                }
                if (field_1F0 == 0) {
if ((p0->field_4.field_0->field_8[p1].field_3 & 7) != 1 && (p0->field_4->field_8[p1].field_3 & 7) != 3) {} else
                    if (field_1FC != 0) { if (field_292 != 0) r |= 1; else r |= 4; }
                }
            }
        }
        }
        p1 = 0;
        if (p1 <= p2) {
        int k = field_4->field_1914;
        for (; p1 <= p2; p1++) {
            if (k == 0) {
                r |= 1;
            } else {
                if (field_1F1 == 0 && (p0->field_4.field_0->field_8[p1].field_3 & 7) == 4) {
                    if (field_291 != 0) r |= 1; else r |= 4;
                }
                if (field_1F0 == 0) {
                    unsigned int t = p0->field_4.field_0->field_8[p1].field_3 & 7;
                    if (t != 1 && t != 3) {} else
                        if (field_1FC != 0) { if (field_292 != 0) r |= 1; else r |= 4; }
                }
            }
        }
        }
    } else {
        if (p1 <= p2) {
        int k = field_4->field_1914;
        for (; p1 <= p2; p1++) {
            if (k == 0) {
                r |= 1;
            } else {
                if (field_1F1 == 0 && (p0->field_4.field_0->field_8[p1].field_3 & 7) == 4) {
                    if (field_291 != 0) r |= 1; else r |= 4;
                }
                if (field_1F0 == 0) {
                    unsigned int t = p0->field_4.field_0->field_8[p1].field_3 & 7;
                    if (t != 1 && t != 3) {} else
                        if (field_1FC != 0) { if (field_292 != 0) r |= 1; else r |= 4; }
                }
            }
        }
        }
    }
    return r;
}
