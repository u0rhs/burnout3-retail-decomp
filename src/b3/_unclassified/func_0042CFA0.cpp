#pragma push
struct UnkStruct_D_0051BF9C { int field_0; unsigned char pad_4[0xC]; };
extern UnkStruct_D_0051BF9C D_0051BF9C;
struct UnkStruct_D_005186A0 { unsigned char pad_0[0x10]; };
extern UnkStruct_D_005186A0 D_005186A0;
struct UnkStruct_0042CFA0_self { unsigned char pad_0[0x240]; int field_240; int field_244; unsigned char pad_248[8]; int field_250; int field_254; int field_258; int field_25C; int field_260; unsigned char field_264; unsigned char field_265; };
extern "C" unsigned long GetCarID__14CB3VehicleListF17EB3MenuCarClassesi(void *, int, int);
extern "C" unsigned char IsVehicleDriveable__14CB3VehicleListFUl(void *, unsigned long);
extern "C" int GetCarCount__14CB3VehicleListF17EB3MenuCarClasses(void *, int);
extern "C" int GetClassFromID__14CB3VehicleListFUl(unsigned long);
extern "C" int IsCarUnlocked__10CB3ProfileFUl(void *, unsigned long);
static inline bool func_0042CFA0_inl1(int prof, unsigned long id)
{
    if (((short)((unsigned char)(IsVehicleDriveable__14CB3VehicleListFUl(&D_005186A0, id)))) && (IsCarUnlocked__10CB3ProfileFUl((void *)(prof), id))) return true;
    return false;
}
extern "C" int func_0042D2B0(void *, int, int, int, int);

// 0x0042CFA0
static inline int inl_index(int p3, int p4)
{
    unsigned long id;
    int j;
    int cls;
    unsigned long cur;
    int n;
    cur = GetCarID__14CB3VehicleListF17EB3MenuCarClassesi(&D_005186A0, p3, p4);
    cls = GetClassFromID__14CB3VehicleListFUl(cur);
    n = 0;
    for (j = 0; j < GetCarCount__14CB3VehicleListF17EB3MenuCarClasses(&D_005186A0, cls); j++) {
        id = GetCarID__14CB3VehicleListF17EB3MenuCarClassesi(&D_005186A0, cls, j);
        if (IsVehicleDriveable__14CB3VehicleListFUl(&D_005186A0, id)) {
            if (id == cur) return n;
            n++;
        }
    }
    return -1;
}
extern "C" void func_0042CFA0(UnkStruct_0042CFA0_self *self, int p1, int p2, int p3, int p4, unsigned char a5, unsigned char a6, int a7)
{
    if (!a6) {
        if (p1 == 9 && (p3 == 5 || p3 == 6)) {
            p3 = 0;
            p4 = 0;
        }
        if (p4 == 9) p4 = 0;
    } else if (!a5 && p1 == 9 && p3 == 6) {
        p3 = 0;
        p4 = 0;
    }
    if (p2 == -1) {
        unsigned long id = GetCarID__14CB3VehicleListF17EB3MenuCarClassesi(&D_005186A0, p3, p4);
        if (!func_0042CFA0_inl1(D_0051BF9C.field_0, id)) {
            int i;
            for (i = 0; i < GetCarCount__14CB3VehicleListF17EB3MenuCarClasses(&D_005186A0, p3); i++) {
                unsigned long id2 = GetCarID__14CB3VehicleListF17EB3MenuCarClassesi(&D_005186A0, p3, i);
                if (func_0042CFA0_inl1(D_0051BF9C.field_0, id2)) {
                    p4 = i;
                    break;
                }
            }
            if (i == GetCarCount__14CB3VehicleListF17EB3MenuCarClasses(&D_005186A0, p3)) {
                if (p1 == 9) {
                    p3 = 0;
                    p4 = 0;
                } else {
                    p4 = 0;
                }
            }
        }
        p4 = inl_index(p3, p4);
    } else {
        p4 = 0;
    }
    self->field_25C = p1;
    self->field_260 = p2;
    self->field_258 = p3;
    self->field_254 = self->field_258;
    self->field_244 = p4;
    self->field_240 = p4;
    self->field_264 = a5;
    self->field_265 = a6;
    self->field_250 = a7;
    func_0042D2B0(self, 0, 4, p4, 0);
}
#pragma pop
