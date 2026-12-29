enum EB3MenuCarClasses {};

class CB3VehicleList {
public:
    unsigned long GetCarID(EB3MenuCarClasses, int);
    bool IsVehicleDriveable(unsigned long);
    int GetCarCount(EB3MenuCarClasses);
    unsigned char pad_0[0x10];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_0042B7C0_row {
    int field_0;
    unsigned char field_4;
    unsigned char field_5;
    unsigned char field_6;
    unsigned char field_7;
    unsigned char pad_8[0x4];
};

struct UnkStruct_0042B7C0_ra {
    unsigned char pad_0[0xC];
    int field_C;
    signed char field_10;
    signed char field_11;
    unsigned char field_12;
    unsigned char field_13;
};
struct UnkStruct_0042B7C0_rc {
    unsigned char pad_0[0xC];
    int field_C;
};
struct UnkStruct_0042B7C0_rb {
    unsigned char pad_0[0xFC];
    int field_FC;
    signed char field_100;
    signed char field_101;
    unsigned char field_102;
    unsigned char field_103;
};

struct UnkStruct_0042B7C0 {
    unsigned char pad_0[0xC];
    UnkStruct_0042B7C0_row field_C_[20];
    UnkStruct_0042B7C0_row field_FC_[20];
    unsigned char pad_1EC[0x48];
    int field_234;
    unsigned char pad_238[0x10];
    int field_248;
    int field_24C;
    unsigned char pad_250[0x4];
    int field_254;
    int field_258;
    int field_25C;
    int field_260;
    unsigned char pad_264[0x1];
    unsigned char field_265;
};

struct UnkStruct_D_0051BF9C { int field_0; unsigned char pad_4[0xC]; };

union UnkStruct_gg_004EE040 {
    struct { char p[0x2A660]; CB3VehicleList m; } u2A660;
    struct { char p[0x2DF5C]; UnkStruct_D_0051BF9C m; } u2DF5C;
};
extern UnkStruct_gg_004EE040 D_004EE040;

extern "C" unsigned char func_0013A7E0(void *, int);
extern "C" unsigned char IsCheatUnlocked__10CB3ProfileFi(void *, int);
extern "C" unsigned char func_0013A820(void *, int);
extern "C" unsigned char IsCarUnlocked__10CB3ProfileFUl(void *, unsigned long);
extern "C" int GetCarTexture__22CB3ImageReward2dObjectF17EB3MenuCarClassesi(int, int);
extern "C" int GetTexture__22CB3ImageReward2dObjectF18EB3RewardImageTypei(int, int);

// 0x0042B7C0
    extern "C" void func_0042B7C0(UnkStruct_0042B7C0 * self)
{
    unsigned int s4;
    const int s3 = D_004EE040.u2DF5C.m.field_0;
    int i;
    int s1;
    int t1 = 0;
    do {
        UnkStruct_0042B7C0_ra * a = (UnkStruct_0042B7C0_ra *)((char *)self + t1 * 12);
        UnkStruct_0042B7C0_rb * b = (UnkStruct_0042B7C0_rb *)((char *)self + (t1 * 12));
        t1++;
        a->field_12 = 0;
        a->field_13 = 0;
        b->field_102 = 0;
        b->field_103 = 0;
    } while ((t1 < 20));
    s4 = 0;
    int t3 = 0;
    switch (self->field_234) {
    case 0:
        do {
            UnkStruct_0042B7C0_ra * e = (UnkStruct_0042B7C0_ra *)((char *)self + t3 * 12);
            unsigned char * p = &e->field_12;
            *p = func_0013A7E0((void *)s3, t3);
            e->field_13 = *p;
            t3++;
        } while (t3 < 10);
        break;
    case 1:
        do {
            UnkStruct_0042B7C0_ra * e = (UnkStruct_0042B7C0_ra *)((char *)self + t3 * 12);
            unsigned char * p = &e->field_12;
            *p = IsCheatUnlocked__10CB3ProfileFi((void *)s3, t3);
            e->field_13 = *p;
            t3 += 1;
        } while (t3 < 10);
        break;
    case 2:
        do {
            UnkStruct_0042B7C0_ra * e = (UnkStruct_0042B7C0_ra *)((char *)self + t3 * 12);
            unsigned char * p = &e->field_12;
            *p = func_0013A820((void *)s3, t3);
            t3++;
            e->field_13 = *p;
        } while (t3 < 20);
        break;
    }
    if (self->field_234 == 4) {
        if (self->field_25C == 9) {
            int s1;
            for (s1 = 0; (s1 < D_004EE040.u2A660.m.GetCarCount((EB3MenuCarClasses)self->field_254)); s1++) {
                if (self->field_265 == 0 && s1 == 9) continue;
                unsigned long id = D_004EE040.u2A660.m.GetCarID((EB3MenuCarClasses)self->field_254, s1);
                if (D_004EE040.u2A660.m.IsVehicleDriveable(id)) {
                    UnkStruct_0042B7C0_ra * e = (UnkStruct_0042B7C0_ra *)((char *)self + t3 * 12);
                    unsigned char * p = &e->field_12;
                    *p = IsCarUnlocked__10CB3ProfileFUl((void *)s3, id);
                    e->field_13 = *p;
                    e->field_10 = s1;
                    e->field_11 = self->field_254;
                    e->field_C = GetCarTexture__22CB3ImageReward2dObjectF17EB3MenuCarClassesi(self->field_254, s1);
                    t3++;
                }
            }
            for (s1 = 0; s1 < D_004EE040.u2A660.m.GetCarCount((EB3MenuCarClasses)self->field_258); s1++) {
                unsigned long id = D_004EE040.u2A660.m.GetCarID((EB3MenuCarClasses)self->field_258, s1);
                if (!D_004EE040.u2A660.m.IsVehicleDriveable(id)) continue;
                if (self->field_265 == 0 && s1 == 9) continue;
                UnkStruct_0042B7C0_rb * e = (UnkStruct_0042B7C0_rb *)((char *)self + s4 * 12);
                unsigned char * p = &e->field_102;
                *p = IsCarUnlocked__10CB3ProfileFUl((void *)s3, id);
                e->field_103 = *p;
                e->field_100 = s1;
                e->field_101 = self->field_258;
                e->field_FC = GetCarTexture__22CB3ImageReward2dObjectF17EB3MenuCarClassesi(self->field_258, s1);
                s4++;
            }
        } else if (self->field_260 == -1) {
            for (s1 = 0; s1 < D_004EE040.u2A660.m.GetCarCount((EB3MenuCarClasses)self->field_25C); s1++) {
                if (self->field_265 == 0 && s1 == 9) continue;
                unsigned long id = D_004EE040.u2A660.m.GetCarID((EB3MenuCarClasses)self->field_25C, s1);
                if (!D_004EE040.u2A660.m.IsVehicleDriveable(id)) continue; else {
                    UnkStruct_0042B7C0_ra * e = (UnkStruct_0042B7C0_ra *)((char *)self + t3 * 12);
                    unsigned char * p = &e->field_12;
                    *p = IsCarUnlocked__10CB3ProfileFUl((void *)s3, id);
                    e->field_13 = *p;
                    e->field_10 = s1;
                    e->field_11 = self->field_25C;
                    e->field_C = GetCarTexture__22CB3ImageReward2dObjectF17EB3MenuCarClassesi(self->field_25C, s1);
                    t3++;
                }
            }
        } else {
            unsigned long id = D_004EE040.u2A660.m.GetCarID((EB3MenuCarClasses)self->field_25C, self->field_260);
            self->field_C_[t3].field_6 = 1;
            self->field_C_[t3].field_7 = IsCarUnlocked__10CB3ProfileFUl((void *)s3, id);
            self->field_C_[t3].field_4 = self->field_260;
            self->field_C_[t3].field_5 = self->field_25C;
            self->field_C_[t3].field_0 = GetCarTexture__22CB3ImageReward2dObjectF17EB3MenuCarClassesi(self->field_25C, self->field_260);
            t3++;
        }
        self->field_248 = t3;
        self->field_24C = s4;
    } else {
        self->field_248 = t3;
        self->field_24C = 0;
        for (i = 0; i < self->field_248; i++) {
            UnkStruct_0042B7C0_ra * e = (UnkStruct_0042B7C0_ra *)((char *)self + i * 12);
            e->field_10 = -1;
            e->field_11 = 9;
            e->field_C = GetTexture__22CB3ImageReward2dObjectF18EB3RewardImageTypei(self->field_234, i);
        }
    }
}
