struct GtLListTag; struct GtLLLinkTag; struct GtLListPoolTag;
class CGtFreeListPool;
struct RwaSPU2Output;
extern "C" void Construct__15CGtFreeListPoolFUiUiUiPCvPvUi(CGtFreeListPool*, unsigned int, unsigned int, unsigned int, const void*, void*, unsigned int);
extern "C" void Construct__11CGtFreeListFP15CGtFreeListPool(void *, void *);
extern "C" void *AddLink__11CGtFreeListFv(void *);
extern "C" void RemoveAllLinks__11CGtFreeListFv(void *);
extern "C" void Construct__14CGtSoundStreamFP13RwaSPU2Outputi(void *, RwaSPU2Output *, int);
extern "C" void *memset(void *, int, unsigned);
struct UnkStruct_ourGlobals {
    unsigned char pad_0[0x134];
    void *(*field_134)(int, int);
};
extern UnkStruct_ourGlobals ourGlobals;
class CGtSoundStreamManager {
public:
    void Construct(RwaSPU2Output *p0, int p1, int p2);
    unsigned char pad_0[0x14];
    unsigned char field_14[8];
    int field_1C;
    unsigned char pad_20[4];
    void *field_24;
    unsigned char pad_28[4];
    void *field_2C;
    int field_30;
};
void CGtSoundStreamManager::Construct(RwaSPU2Output *p0, int p1, int p2)
{
    int sz = p1 * 0x200 + 0x10;
    UnkStruct_ourGlobals * const og = &ourGlobals;
    UnkStruct_ourGlobals * t1 = og;
    field_2C = t1->field_134(sz, 0);
    Construct__15CGtFreeListPoolFUiUiUiPCvPvUi((CGtFreeListPool *)this, p1, 0x1F8, 0x10, 0, field_2C, sz);
    Construct__11CGtFreeListFP15CGtFreeListPool(field_14, this);
    for (int i = 0; i < p1; i++) {
        Construct__14CGtSoundStreamFP13RwaSPU2Outputi((char *)AddLink__11CGtFreeListFv(field_14) + 8, p0, p2 * p1);
    }
    field_1C = p1;
    UnkStruct_ourGlobals *t3 = og;

    field_24 = t3->field_134(field_1C * 8, 0);
    memset(field_24, 0, field_1C * 8);
    RemoveAllLinks__11CGtFreeListFv(field_14);
    field_30 = 0;
}
