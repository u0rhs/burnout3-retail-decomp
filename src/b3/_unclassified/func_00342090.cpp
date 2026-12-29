enum EB3MenuFlowFSMEvents {};
struct UnkStruct_P_a149 { unsigned char pad_0[0x10]; };
struct UnkStruct_D_01E898E8_a149 { virtual void vfunc_8(); virtual void vfunc_C(); unsigned char pad_4[0xC]; };
struct UnkStruct_00342090_ent { int field_0; unsigned char field_4; unsigned char field_5; unsigned char pad_6[2]; };
struct UnkStruct_00342090_m {
    unsigned char pad_0[0x2C];
    short field_2C;
    unsigned char pad_2E[0xA];
    short field_38;
    unsigned char pad_3A[0x16];
    short field_50;
};
struct UnkStruct_00342090 {
    unsigned char pad_0[4];
    unsigned short field_4;
    unsigned short field_6;
    UnkStruct_00342090_ent field_8[7];
    int field_40;
    int field_44[6];
    unsigned char pad_5C[4];
    unsigned char field_60;
    unsigned char field_61;
    unsigned char field_62;
};
extern UnkStruct_P_a149 D_01E90240, D_01E7A800, D_004EE040;
extern UnkStruct_D_01E898E8_a149 D_01E898E8;
extern "C" {
void StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(void *, EB3MenuFlowFSMEvents, int);
void StartLeadOutFore__18CB3MenuPageManagerF20EB3MenuFlowFSMEventsb(void *, EB3MenuFlowFSMEvents, bool);
void FESelect__18CB3HUDSoundManagerFv(void *);
void func_0032D080(void *, int, int, int, int);
int func_00131CE0(void *);
int func_00319360(void *);
int func_00319330(void *);
int func_0012FB10(void *, int);
}
extern "C" void func_00342090(UnkStruct_00342090 *self, UnkStruct_00342090_m *m)
{
    unsigned short idx;
    if (m->field_50 != 0) {
    idx = self->field_4;
    __typeof__(self->field_8) *pv455 = &self->field_8;
    if ((*pv455)[idx].field_4 == 0) {
    if (self->field_60 != 0) {
        switch (idx) {
        case 0:
            StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(&D_01E90240, (EB3MenuFlowFSMEvents)6, 1);
            break;
        case 4:
            self->field_40 = 0;
            func_0032D080(&D_01E898E8, 7, 0x138, 5, 0);
            FESelect__18CB3HUDSoundManagerFv(&D_01E7A800);
            break;
        case 1:
            self->field_40 = 1;
            func_0032D080(&D_01E898E8, 7, 0x137, 5, 0);
            FESelect__18CB3HUDSoundManagerFv(&D_01E7A800);
            break;
        case 2:
            self->field_62 = 1;
            StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(&D_01E90240, (EB3MenuFlowFSMEvents)0x4C, 0);
            break;
        case 3:
            self->field_62 = 1;
            StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(&D_01E90240, (EB3MenuFlowFSMEvents)0x4D, 0);
            break;
        }
    } else {
        switch (self->field_44[idx]) {
        case 0:
            StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(&D_01E90240, (EB3MenuFlowFSMEvents)6, 1);
            break;
        case 1:
            self->field_40 = 2;
            func_0032D080(&D_01E898E8, 7, 0x136, 5, 0);
            FESelect__18CB3HUDSoundManagerFv(&D_01E7A800);
            break;
        case 2:
            self->field_40 = 3;
            func_0032D080(&D_01E898E8, 7, 0x151, 5, 0);
            __typeof__(&D_01E7A800) pv200 = &D_01E7A800;
            FESelect__18CB3HUDSoundManagerFv(pv200);
            break;
        case 3:
            self->field_62 = 1;
            StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(&D_01E90240, (EB3MenuFlowFSMEvents)0x4C, 0);
            break;
        case 4:
            self->field_62 = 1;
            StartLeadOut__18CB3MenuPageManagerF20EB3MenuFlowFSMEvents(&D_01E90240, (EB3MenuFlowFSMEvents)0x4D, 0);
            break;
        case 5:
            if (self->field_61 != 0) {
                self->field_40 = 4;
                func_0032D080(&D_01E898E8, 7, 0x146, 5, 0);
                FESelect__18CB3HUDSoundManagerFv(&D_01E7A800);
            } else {
{
                int s1 = 0x144;
                if (func_00131CE0(&D_004EE040)) s1 = 0x145;
                self->field_40 = 0;
                func_0032D080(&D_01E898E8, 7, s1, 5, 0);
                FESelect__18CB3HUDSoundManagerFv(&D_01E7A800);
            }
            break;
}
        }
    }
    }
        return;
    }
    if ((m->field_2C != 0 && func_00319360((char *)self + 4)) || (m->field_38 != 0 && func_00319330((char *)self + 4))) {
        return;
    }
    if (!func_0012FB10(m, 1)) return;
    StartLeadOutFore__18CB3MenuPageManagerF20EB3MenuFlowFSMEventsb(&D_01E90240, (EB3MenuFlowFSMEvents)6, 1);
}
