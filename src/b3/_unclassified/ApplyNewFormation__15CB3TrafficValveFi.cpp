struct UnkStruct_D_00522660_e { unsigned char pad_0[0x4C]; };
struct UnkStruct_D_00522660 { UnkStruct_D_00522660_e field_0[1]; };
struct UnkStruct_2664B0_fm { unsigned char pad_0[0x10]; int field_10; };
struct UnkStruct_2664B0_lane { unsigned char pad_0[4]; unsigned short field_4; };
struct UnkStruct_2664B0_v { unsigned char pad_0[0x30]; float field_30; unsigned char pad_34[4]; UnkStruct_2664B0_fm *field_38; unsigned char pad_3C[0xB]; unsigned char field_47; unsigned char field_48; };
struct UnkStruct_2664B0_li { UnkStruct_2664B0_fm **field_0; };
struct UnkStruct_2664B0_idx { int *field_0; int *field_4; };
struct UnkStruct_D_0055D7DC { unsigned char *field_0; unsigned char pad_4[0xC]; };
extern UnkStruct_D_00522660 D_00522660;
extern UnkStruct_D_0055D7DC D_0055D7DC;
extern "C" int FindNextValve__14CB3TrafficLaneFiPiPi(void *, int, int*, int*);
class CB3TrafficValve {
public:
    void ApplyNewFormation(int);
    unsigned char pad_0[0x20];
    UnkStruct_2664B0_fm * field_20[1];
    unsigned char pad_24[0x1C];
    UnkStruct_2664B0_idx * field_40;
    unsigned char pad_44[0xC8];
    unsigned char field_10C[1];
};
static inline UnkStruct_2664B0_v *func_002664B0_inl1(const unsigned char id)
{
    int pv849 = 0x2F2B0;
    if (255 == id) return 0;
    return (UnkStruct_2664B0_v *)((char *)&D_00522660 + id * 80 + pv849);
}
// 0x002664B0
static inline void inl_pv632(UnkStruct_2664B0_v * v)
{
    v->field_47 = 255;
}
static inline void inl_pv455(UnkStruct_2664B0_v * v, UnkStruct_2664B0_fm * r)
{
    v->field_38 = r;
}
void CB3TrafficValve::ApplyNewFormation(int p0)
{
    UnkStruct_2664B0_v *v;
    UnkStruct_2664B0_v * pv223;
    unsigned int id0 = field_40->field_0[p0];
    unsigned char pv561;
    struct { int field_0; int field_4; } local;
    unsigned char *base = D_0055D7DC.field_0;

    UnkStruct_2664B0_lane *lane = 255 == id0 ? 0 : (UnkStruct_2664B0_lane *)((char *)&D_00522660.field_0[id0] + 0x22C);
    unsigned char id;
    field_10C[p0] = (unsigned char)0;
    __typeof__(field_40->field_4) *pv747 = &field_40->field_4;
    if (FindNextValve__14CB3TrafficLaneFiPiPi(lane, (*pv747)[p0], &local.field_4, &local.field_0) == 0) {
        local.field_0 = *(int *)((char *)*(void **)lane + 0x10) - 1;
    }
    __typeof__(field_40->field_4) &pv781 = field_40->field_4;
    pv561 = base[(pv781[p0]) + (lane->field_4)];
    if (!(pv561 != 255)) return; else {
v = func_002664B0_inl1(pv561);

if (1) { while (1) {
        if (v == 0) return; else {
__typeof__(v->field_30 <= (float)local.field_0) pv753 = v->field_30 <= (float)local.field_0;
if (!(pv753)) return; else {
int pv79 = 1;
        if ((int)(v->field_48 == 0)) {
            UnkStruct_2664B0_fm *r;
            __typeof__(field_20[p0]) &pv159 = field_20[p0];
            if (pv159->field_10 <= 0) {
                pv223 = v;
                inl_pv632(pv223);
                r = 0;
            } else {
                v->field_47 = field_10C[p0];
                field_10C[p0] = ((field_10C[p0])) + 1;
                __typeof__(field_20[p0]) &pv846 = field_20[p0];
                field_10C[p0] = (unsigned int)field_10C[p0] % (unsigned int)pv846->field_10;
                if (!(field_20[p0] != 0)) v->field_47 = 255;
                r = field_20[p0];
            }
            inl_pv455(v, r);
        } else {
            v->field_47 = 255;
            v->field_38 = (bool)0;
        }
        unsigned char *row = base;
        row += lane->field_4;
        unsigned char next = row[(unsigned short)v->field_30 + 1];
        if (next == 255) return;
        if (next == pv561) return;
        pv561 = next;
        v = func_002664B0_inl1(next);
}
v = v;
}
 } }
}
}
