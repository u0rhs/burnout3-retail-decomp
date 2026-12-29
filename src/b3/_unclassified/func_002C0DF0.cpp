enum EHeadsetTalkControlStatus_C0DF0 { eHeadsetTalkControlStatus_C0DF0_dummy };
struct UnkStruct_C0DF0_mgr { unsigned char pad_0[0x28]; int field_28; };
struct UnkStruct_C0DF0_pl { unsigned char pad_0[0x4B0]; unsigned char field_4B0; };
struct UnkStruct_C0DF0 {
    unsigned char field_0;
    unsigned char pad_1[7];
    int field_8;
    unsigned char pad_C[0x829 - 0xC];
    unsigned char field_829;
    unsigned char pad_82A[0x8168 - 0x82A];
    unsigned short field_8168;
    unsigned char pad_816A[0x8178 - 0x816A];
    float field_8178;
    unsigned char pad_817C[4];
    float field_8180;
    float field_8184;
    unsigned char pad_8188[0x81B0 - 0x8188];
    int field_81B0[8];
    int field_81D0;
    int field_81D4;
    UnkStruct_C0DF0_mgr * field_81D8;
    int field_81DC[5];
    int field_81F0[5];
};
extern "C" UnkStruct_C0DF0_pl * func_002366D0(void *, int);
extern "C" int GetPlayerByID__23CGtNetworkPlayerManagerCFi(void *, int);
extern "C" int func_0022FBB0(void *);
extern "C" int func_0022F910(void *, int);
extern "C" void func_002C1FC0(void *, int, int, int);
extern "C" void func_002C1560(void *, int *, int *);
extern "C" void func_002C13F0(void *);
extern "C" void func_002C12B0(void *, int *, int, int, int, int);
extern "C" void func_002BFB00(void *);
extern "C" void SetStatusToSend__17CGtNetworkHeadsetF25EHeadsetTalkControlStatusi(void *, int, int);

static inline unsigned short func_C0DF0_dist(unsigned short a, unsigned short b)
{
    if (a < 0x5555 && b > 0xAAAA) return a + (0xFFFF - b);
    return a - b;
}

// 0x002C0DF0
extern "C" void func_002C0DF0(UnkStruct_C0DF0 * self, int p1, float dt)
{
    int i;
    int cnt;
    int list[11];
    bool found = false;
    bool ran = false;
    int s = 0;
    int np = self->field_81D8->field_28;
    while (s < 5 && !found) {
        int * slot = &self->field_81DC[s];
        if (self->field_81DC[s] != 0) {
            found = true;
            int d;
            if (self->field_81DC[s] == 4) d = func_C0DF0_dist((unsigned short)p1, self->field_8168);
            else if (self->field_81DC[s] == 6) d = (unsigned short)(int)self->field_8178;
            else d = 0;
            if (-1 != self->field_81F0[s]) {
                func_002C1FC0((void *)func_0022F910((void *)GetPlayerByID__23CGtNetworkPlayerManagerCFi(self->field_81D8, self->field_81F0[s]), 3), p1, *slot, d);
            } else {
                for (i = 0; i < np; i++) {
                    UnkStruct_C0DF0_pl * p = func_002366D0(self->field_81D8, i);
                    if (p != 0 && p->field_4B0 != 0) func_002C1FC0((void *)func_0022F910(p, 3), p1, self->field_81DC[s], d);
                }
            }
            *slot = 0;
        }
        s++;
    }
    if (!found) {
        ran = false;
        func_002C1560(self, list, &cnt);
        if (self->field_8 == 1) func_002C13F0(self);
        self->field_81D0 = 0;
        int n2 = self->field_81D8->field_28;
        int k;
        for (k = 0; k < n2; k++) {
            UnkStruct_C0DF0_pl * p = func_002366D0(self->field_81D8, k);
            if (p != 0) {
                self->field_81B0[self->field_81D0] = func_0022FBB0(p);
                self->field_81D0 = self->field_81D0 + 1;
            }
        }
        if (self->field_8 == 1 && cnt > 0) {
            ran = true;
            func_002C12B0(self, list, cnt, 1, p1, 0);
        }
        if (self->field_8 == 2 && cnt > 0) {
            ran = true;
            func_002C12B0(self, list, cnt, 6, p1, (unsigned short)(int)self->field_8178);
        }
        if (!ran) func_002BFB00(self);
    }
    if (self->field_8178 <= 0.0f) {
        if (self->field_8 == 2) {
            self->field_0 = 1;
            if (self->field_8 == 2) goto doit;
            if (self->field_8 != 1) goto skip;
        doit:
            self->field_81D4 = -1;
            *(int *)&self->field_8178 = 0;
            self->field_8 = 0;
            *(int *)&self->field_8184 = 0;
            self->field_8180 = 1.0f;
            SetStatusToSend__17CGtNetworkHeadsetF25EHeadsetTalkControlStatusi(self, 4, -1);
        skip:;
        }
        self->field_8178 = 0.0f;
    } else {
        if (self->field_8 == 2 || self->field_829 != 0) self->field_8178 = self->field_8178 - dt;
    }
    if (self->field_8180 > 0.0f) {
        self->field_8180 = self->field_8180 - dt;
        if (self->field_8180 <= 0.0f) {
            self->field_8180 = 0.0f;
            self->field_0 = 0;
        }
    }
    self->field_8184 = self->field_8184 + dt;
}
