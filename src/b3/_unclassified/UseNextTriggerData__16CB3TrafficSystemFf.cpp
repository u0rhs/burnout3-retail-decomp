struct UnkStruct_UNT_td {
    void * field_0;
    unsigned char * field_4_dummy;
};
struct UnkStruct_UNT_tdd;
struct UnkStruct_UNT_P {
    unsigned char pad_0[0x4C];
    UnkStruct_UNT_tdd * field_4C;
    int field_50;
};
struct UnkStruct_UNT_e4 { int field_0; };
struct UnkStruct_UNT_e10 { unsigned char pad_0[0x1C]; };
struct UnkStruct_UNT_e1C { unsigned char pad_0[0x14]; };
struct UnkStruct_UNT_e28 { unsigned char pad_0[0x48]; };
struct UnkStruct_UNT_e30 { unsigned char pad_0[0x10]; };
struct UnkStruct_UNT_e38 { unsigned char pad_0[0xA]; unsigned char field_A; unsigned char field_B; };
struct UnkStruct_UNT_e0 { unsigned char pad_0[6]; };

struct UnkStruct_UNT_valve {
    UnkStruct_UNT_e4 * field_0[4];
    UnkStruct_UNT_e10 * field_10[4];
    UnkStruct_UNT_e1C * field_20[4];
    UnkStruct_UNT_e38 * field_30[4];
    unsigned char pad_40[0xD8];
};
struct UnkStruct_UNT_light { unsigned char pad_0[4]; void * field_4; unsigned char pad_8[0x10]; };
struct UnkStruct_UNT_tdd {
    UnkStruct_UNT_e0 * field_0;
    UnkStruct_UNT_e4 * field_4;
    unsigned char * field_8;
    unsigned char * field_C;
    UnkStruct_UNT_e10 * field_10;
    unsigned char * field_14;
    unsigned char * field_18;
    UnkStruct_UNT_e1C * field_1C;
    unsigned char * field_20;
    unsigned char * field_24;
    UnkStruct_UNT_e28 * field_28;
    unsigned char * field_2C;
    UnkStruct_UNT_e30 * field_30;
    unsigned char * field_34;
    UnkStruct_UNT_e38 * field_38;
    int field_3C;
    int field_40;
    int field_44;
    int field_48;
    float field_4C;
    unsigned short field_50;
    unsigned char field_52;
    unsigned char field_53;
    unsigned char field_54;
    unsigned char field_55;
};
struct UnkStruct_UNT_self {
    UnkStruct_UNT_P * field_0;
    UnkStruct_UNT_valve field_4[1];
    unsigned char pad_11C[0x117CC - 0x11C];
    UnkStruct_UNT_light field_117CC[1];
    unsigned char pad_117E4[0x123CC - 0x117E4];
    UnkStruct_UNT_e28 * field_123CC[1][2];
    unsigned char pad_123D4[0x363A0 - 0x123D4];
    float field_363A0;
    unsigned short field_363A4;
    unsigned char field_363A6;
    unsigned char pad_363A7[0x363B1 - 0x363A7];
    unsigned char field_363B1;
    unsigned char field_363B2;
    unsigned char field_363B3;
    unsigned char pad_363B4[3];
    unsigned char field_363B7;
    unsigned char field_363B8;
    unsigned char field_363B9;
    unsigned char pad_363BA[3];
    unsigned char field_363BD;
};
struct UnkStruct_D_00665EA0_unt { unsigned char field_0; unsigned char pad_1[0xF]; };

union UnkStruct_gg_0064D3B0 {
    struct { char p[0x18AF0]; UnkStruct_D_00665EA0_unt m; } u18AF0;
};
extern UnkStruct_gg_0064D3B0 D_0064D3B0;
extern float D_004E1038;
extern "C" void UseNewTimingsData__15CB3TrafficLightFf(void *, float);
extern "C" void DoFiller__16CB3TrafficSystemFP22CB3TrafficFillerStructP18CB3StartFinishLineii(void *, void *, void *, int, int);
extern "C" void PrepareGenerationTimes__15CB3TrafficValveFfb(void *, float, bool);
extern "C" void ApplyNewFormation__15CB3TrafficValveFi(void *, int);
extern "C" void RolloutCrashTraffic__15CB3TrafficValveFi(void *, int);

extern "C" void UseNextTriggerData__16CB3TrafficSystemFf(UnkStruct_UNT_self * self_, float f)
{
    unsigned char idx = self_->field_363B1;
    UnkStruct_UNT_tdd * td = &self_->field_0->field_4C[idx];
    UnkStruct_UNT_self * const self = self_;
    UnkStruct_UNT_valve * v;
    switch (self->field_363B2) {
    case 0:
        if (idx != 0 && self->field_363B9 != 0) {
            self->field_363B2 = 2;
            break;
        }
        for (int i = 0; i < td->field_55; i++) {
            UnkStruct_UNT_light * l = &self->field_117CC[td->field_34[i]];
            l->field_4 = &td->field_30[i];
            UseNewTimingsData__15CB3TrafficLightFf(l, f);
        }
        if (self->field_363B9 != 0) {
            self->field_363B2 = 2;
        } else {
            self->field_363B2 = 1;
        }
        break;
    case 1:
        if (idx == 0) {
            self->field_363B2++;
        } else {
            if (self->field_363B3 < td->field_53) {
                DoFiller__16CB3TrafficSystemFP22CB3TrafficFillerStructP18CB3StartFinishLineii(self, &td->field_0[self->field_363B3], 0, 0, 0);
                self->field_363B3++;
                break;
            }
            self->field_363B3 = 0;
            self->field_363B2++;
        }
    case 2:
        for (int i = 0; i < td->field_40; i++) {
            v = &self->field_4[td->field_8[i]];
            v->field_0[td->field_C[i]] = &td->field_4[i];
        }
        self->field_363B2++;
        break;
    case 3:
        for (int i = 0; i < td->field_44; i++) {
            v = &self->field_4[td->field_14[i]];
            v->field_10[td->field_18[i]] = &td->field_10[i];
            if (self->field_363B1 != 0) PrepareGenerationTimes__15CB3TrafficValveFfb(v, f, false);
        }
        self->field_363B2++;
        break;
    case 4:
        for (int i = 0; i < td->field_48; i++) {
            v = &self->field_4[td->field_20[i]];
            v->field_20[td->field_24[i]] = &td->field_1C[i];
            if (self->field_363B1 != 0) ApplyNewFormation__15CB3TrafficValveFi(v, td->field_24[i]);
        }
        self->field_363B2++;
        break;
    case 5:
        for (int i = 0; i < td->field_54; i++) {
            self->field_123CC[td->field_2C[i]][0] = &td->field_28[i];
        }
        self->field_363B2++;
        break;
    case 6:
        if (self->field_363B8 != 0) {
            for (int i = 0; i < td->field_3C; i++) {
                UnkStruct_UNT_e38 * e = &td->field_38[i];
                v = &self->field_4[e->field_A];
                v->field_30[e->field_B] = e;
                if (self->field_363B1 > 0) RolloutCrashTraffic__15CB3TrafficValveFi(v, e->field_B);
            }
        }
        self->field_363B2++;
        break;
    case 7:
        self->field_363B1 = idx + 1;
        if (self->field_363B7 != 0 || self->field_363B8 != 0) {
            if (self->field_363B1 < self->field_0->field_50) {
                if (self->field_363B8 != 0 && D_0064D3B0.u18AF0.m.field_0 != 0) self->field_363A0 = D_004E1038;
                else self->field_363A0 = self->field_0->field_4C[self->field_363B1].field_4C;
            } else {
                self->field_363A0 = -1.0f;
            }
        } else {
            if (self->field_363B1 < self->field_0->field_50) {
                self->field_363A4 = self->field_0->field_4C[self->field_363B1].field_50;
                self->field_363A6 = self->field_0->field_4C[self->field_363B1].field_52;
            } else {
                self->field_363A4 = 0;
                self->field_363A6 = 0;
            }
        }
        self->field_363BD = 0;
        self->field_363B2 = 0;
        break;
    }
}
