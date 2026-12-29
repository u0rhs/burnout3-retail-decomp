class CGtNetworkPlayerManager;
struct UnkStruct_00390BD0;
struct UnkStruct_00390BD0_4;
struct UnkStruct_D_00522660;
struct UnkStruct_D_0064EB08;
struct UnkStruct_D_00665E50;
struct UnkStruct_D_00665E51;
struct UnkStruct_D_01E32B08;

class CGtNetworkPlayerManager {
public:
    int GetMyPlayerID() const;
    unsigned char pad_0[0x28];
    int field_28;
    unsigned char pad_2C[0x4];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_D_0064EB08 {
    int field_0;
    unsigned char pad_4[0xC];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_D_01E32B08 {
    int field_0;
    unsigned char pad_4[0xC];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_00390BD0_4 {
    unsigned char pad_0[0x40];
    int field_40;
    unsigned char pad_44[0x8];
    unsigned char field_4C;
};

struct UnkStruct_D_00665E50 {
    unsigned char field_0;
    unsigned char pad_1[0xF];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_D_00665E51 {
    unsigned char field_0;
    unsigned char pad_1[0xF];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_D_00522660 {
    unsigned char pad_0[0x10];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

struct UnkStruct_00390BD0 {
    unsigned char pad_0[0x20];
    int field_20;
    int field_24[1];  // [G] element count unknown
    unsigned char pad_28[0x20];
    unsigned char field_48;
};

extern UnkStruct_D_0064EB08 D_0064EB08;
extern UnkStruct_D_01E32B08 D_01E32B08;
extern UnkStruct_D_00665E50 D_00665E50;
struct UnkStruct_D_01E25C10 {
    unsigned char pad_0[0xCED0];
    CGtNetworkPlayerManager field_CED0;
};
extern UnkStruct_D_00665E51 D_00665E51;
extern UnkStruct_D_01E25C10 D_01E25C10;
extern UnkStruct_D_00522660 D_00522660;

extern "C" UnkStruct_00390BD0_4 * GetPlayerRecordByID__17CB3NetworkManagerFi(void *, int);  // CB3NetworkManager::GetPlayerRecordByID(int)
extern "C" void func_0026FAA0(void *, int);
extern "C" void * func_002366D0(void *, int);
extern "C" int func_0022FBB0(void *);
extern "C" void Stop__8CGtTimerFv(void *);
extern "C" void Start__8CGtTimerFv(void *);

// 0x00390BD0
extern "C" void func_00390BD0(UnkStruct_00390BD0 * self)
{
    int i;
    func_0026FAA0(&D_01E25C10.field_CED0, 0);
    for (i = 0; i < 8; i++)
        self->field_24[i] = -1;
    self->field_48 = 0;
    self->field_20 = D_01E25C10.field_CED0.GetMyPlayerID();
    int m0;
    UnkStruct_00390BD0_4 * r4;
    m0 = D_0064EB08.field_0;
    for (i = 0; i < D_01E25C10.field_CED0.field_28; i++) {
        void * r2 = func_002366D0(&D_01E25C10.field_CED0, i);
        if (r2 != 0) {
            r4 = GetPlayerRecordByID__17CB3NetworkManagerFi(&D_01E25C10.field_CED0, func_0022FBB0(r2));
            if (r4->field_4C != 0) {
                if (r4->field_40 > m0) {
                    self->field_20 = func_0022FBB0(r2);
                    m0 = r4->field_40;
                } else if (r4->field_40 == m0) {
                    if (func_0022FBB0(r2) < self->field_20) {
                        self->field_20 = func_0022FBB0(r2);
                        m0 = r4->field_40;
                    }
                }
            }
        }
    }
    D_00665E50.field_0 = 1;
    if (D_00665E50.field_0 == 0) {
        if (D_00665E51.field_0 == 0)
            Start__8CGtTimerFv(&D_00522660);
    } else {
        Stop__8CGtTimerFv(&D_00522660);
    }
}
