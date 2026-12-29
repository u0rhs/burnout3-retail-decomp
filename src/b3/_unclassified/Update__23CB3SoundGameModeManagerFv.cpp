class CB3HUDSoundManager { public: void Update(); };
class CB3SoundTrafficManager { public: void Update(bool); };
class CB3SoundRaceCarManager { public: void Update(); };
class CB3SoundCrashManager { public: void Update(); };
class CB3SoundStaticPassManager { public: void Update(); };
class CB3SoundDistortion { public: void StartDistortion(); void Update(); void StopDistortion(); };
class CB3SoundManager { public: void SetMasterVolumeScalar(float); };
struct UnkStruct_D_01E75640 { unsigned char pad_0[0x10]; };
struct UnkStruct_D_0049C3B0 { int field_0; unsigned char pad_4[0x2C]; };
struct UnkStruct_D_0051BA88 { unsigned char pad_0[0xA0]; int field_A0; };
struct UnkStruct_Rec1160 { unsigned char pad_0[0x1160]; unsigned short field_1160; };
struct UnkStruct_D_0051BAA4 { unsigned char field_0; unsigned char pad_1[0xF]; };
struct UnkStruct_D_0051BA94 { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_D_00522660_12D180 { UnkStruct_Rec1160 *field_0; unsigned char pad_4[0x27CC]; };
struct UnkStruct_D_00522660 {
    unsigned char pad_0[0x12AD40];
    int field_12AD40;
    unsigned char pad_12AD44[0x243C];
    UnkStruct_D_00522660_12D180 field_12D180[1];  // [G] element count unknown
};
enum UnkEnum_00289BF0 { UnkEnum_00289BF0_0 = 0 };
static inline void operator++(UnkEnum_00289BF0 &e, int) { e = (UnkEnum_00289BF0)(e + 1); }

struct UnkStruct_D_0064D3A0 { int field_0; unsigned char pad_4[0xC]; };
struct UnkStruct_D_01E77518 { int field_0; unsigned char pad_4[0xC]; };

struct UnkStruct_00289BF0_pad { int x[4]; UnkStruct_00289BF0_pad() {} ~UnkStruct_00289BF0_pad() {} };

class CB3SoundGameModeManager {
public:
    void Update();
    void UpdateGameStates();
    void UpdateTakedownPitcher();
    unsigned char pad_0[0x10];
    CB3SoundRaceCarManager field_10;
    unsigned char pad_11[0xFBF];
    CB3SoundCrashManager field_FD0;
    unsigned char pad_FD1[0x93F];
    CB3SoundTrafficManager field_1910;
    unsigned char pad_1911[0x19AF];
    CB3HUDSoundManager field_32C0;
    unsigned char pad_32C1[0x7F];
    CB3SoundStaticPassManager field_3340;
    unsigned char pad_3341[0x1BF];
    CB3SoundDistortion field_3500;
    unsigned char pad_3501[0x1DCB];
    unsigned char field_52CC;
};

extern UnkStruct_D_0049C3B0 D_0049C3B0;
struct UnkStruct_D_0051BA88_p { UnkStruct_D_0051BA88 * field_0; unsigned char pad_4[0xC]; };
extern UnkStruct_D_0051BA88_p D_0051BA88;
extern UnkStruct_D_0051BAA4 D_0051BAA4;
extern UnkStruct_D_0051BA94 D_0051BA94;
extern UnkStruct_D_00522660 D_00522660;
extern UnkStruct_D_0064D3A0 D_0064D3A0;
extern UnkStruct_D_01E75640 D_01E75640;
extern UnkStruct_D_01E77518 D_01E77518;
extern int _gnCurrentReverbLevel;
extern int _gnLastSetRoomLevel;
extern "C" void func_003FACC0(void *);
extern "C" void _rwaSPU2OutputSetEnvironment(int, void *);

static inline bool func_00289BF0_inl1(UnkStruct_Rec1160 *p) { if (p->field_1160 & 0x200) return true; return false; }
static inline int ug_pabsw(int x)
{
    int r;
    asm("pabsw %0,%1" : "=r"(r) : "r"(x));
    return r;
}
static inline long ug_pextlw0(int x)
{
    long r;
    asm("pextlw %0,$0,%1" : "=r"(r) : "r"(x));
    return r;
}

void CB3SoundGameModeManager::Update()
{
    UnkStruct_00289BF0_pad padx;
    UnkStruct_D_0049C3B0 loc = D_0049C3B0;
    UnkStruct_D_0051BA88 * s0 = D_0051BA88.field_0;
    bool s2 = false;
    bool s1 = false;
    field_32C0.Update();
    if (D_0051BAA4.field_0 != 0 && s0 != 0) {
        s1 = true;
    }
    if (s1) {
        UpdateGameStates();
    }
    if (D_0051BA94.field_0 != -1) {
        return;
    }
    func_003FACC0((char *)this + 0x3348);
    if (s1) {
        if (!(field_52CC > 10)) {
            ((CB3SoundManager *)&D_01E75640)->SetMasterVolumeScalar((float)(unsigned int)field_52CC / 10.0f);
            field_52CC = field_52CC + 1;
        }
        int n = s0->field_A0;
        if (n > 0) {
            for (int i = 0; i < n; i++) {
                s2 = (s2 | *((unsigned char *)&D_00522660 + i * 0x27D0 + 0x12BF2E)) != 0;
            }
            UpdateGameStates();
            field_1910.Update(s2);
            field_10.Update();
            field_FD0.Update();
            field_3340.Update();
            field_3500.StartDistortion();
            field_3500.Update();
for (int j = 0; j < D_00522660.field_12AD40; j++) { UnkStruct_Rec1160 *rc = D_00522660.field_12D180[j].field_0; if (rc != 0 && func_00289BF0_inl1(rc)) { loc.field_0 = -450; break; } loc.field_0 = -1800; }
            UpdateTakedownPitcher();
        } else {
            loc.field_0 = -10000;
            field_3500.StopDistortion();
        }
        if (ug_pextlw0(ug_pabsw(loc.field_0 - _gnCurrentReverbLevel)) >= 300) {
            if (_gnCurrentReverbLevel < loc.field_0) {
                _gnCurrentReverbLevel += 300;
            } else {
                _gnCurrentReverbLevel -= 300;
            }
            loc.field_0 = _gnCurrentReverbLevel;
        }
        if (loc.field_0 != _gnLastSetRoomLevel) {
            _rwaSPU2OutputSetEnvironment(D_01E77518.field_0, &loc);
            _gnLastSetRoomLevel = loc.field_0;
        }
    }
}
