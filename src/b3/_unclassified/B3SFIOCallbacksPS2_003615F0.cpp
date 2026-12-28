// CB3SFIOCallbacks::SharedNetworkLogin{Create,Save,Load}Prepare (0x003615F0 - 0x00361900).
// [C] names: research/retail_names.csv (high) -> B3SFIOCallbacksPS2.cpp.
// Area not evidenced in layout table yet for this unit, so _unclassified/ (docs/conventions.md).
// Proven byte-matched under b119p + wibo (3 functions, 0x310 bytes).

struct UnkStruct_D_01EA3FA0 { unsigned char pad_0[0x10]; };
struct UnkStruct_D_01EA3FB1 { unsigned char pad_0[0x10]; };
struct UnkStruct_SFIOOpenArgs { void *field_0; int field_4; };

extern UnkStruct_D_01EA3FA0 D_01EA3FA0;
extern UnkStruct_D_01EA3FB1 D_01EA3FB1;
extern char D_004C74B0[];
extern unsigned char D_004E2E10;
extern unsigned char D_004E2E14;
extern char D_01EA4020[];

extern "C" char *strcpy(char *, const char *);
extern "C" int func_00465910();
extern "C" int func_00465960(UnkStruct_SFIOOpenArgs *);
extern "C" int func_004655C0(void *);
extern "C" int func_004656D0(void *);
extern "C" int func_00465740(void *, void *);
extern "C" void *memset(void *, int, unsigned);

struct UnkStruct_gmCallbacks { void *pad_0[4]; };
extern "C" UnkStruct_gmCallbacks gmCallbacks__16CB3SFIOCallbacks;

class CB3SFIOCallbacks {
public:
    static int gmnOffset;
    static int gmnFreeSpace;
    static unsigned char gmbOpenedFile;
    static int SharedNetworkLoginCreatePrepare(char *, char *, void *);
    static int SharedNetworkLoginSavePrepare(char *, char *);
    static int SharedNetworkLoginLoadPrepare();
};

static inline int func_003615B0_inl1()
{
    if (CB3SFIOCallbacks::gmbOpenedFile == 0) {
        return 0;
    }
    CB3SFIOCallbacks::gmbOpenedFile = 0;
    return func_00465910();
}

// 0x003615F0
int CB3SFIOCallbacks::SharedNetworkLoginCreatePrepare(char *p0, char *p1, void *p2)
{
    strcpy((char *)&D_01EA3FA0, p0);
    strcpy((char *)&D_01EA3FB1, p1);
    UnkStruct_SFIOOpenArgs args;
    args.field_4 = 0;
    args.field_0 = &gmCallbacks__16CB3SFIOCallbacks;
    CB3SFIOCallbacks::gmnOffset = 0;
    CB3SFIOCallbacks::gmnFreeSpace = -1;
    D_004E2E10 = 0;
    D_004E2E14 = 0;
    CB3SFIOCallbacks::gmbOpenedFile = 0;
    memset(D_01EA4020, 0, 0x3A);
    int r = func_00465960(&args);
    if (r == 0) {
        r = func_00465740(p2, (void *)&D_01EA3FA0);
        CB3SFIOCallbacks::gmbOpenedFile = 1;
    } else if (r == 0x13) {
        r = func_003615B0_inl1();
        if (r == 0) {
            r = func_00465960(&args);
            if (r == 0) {
                r = func_00465740(p2, (void *)&D_01EA3FA0);
                CB3SFIOCallbacks::gmbOpenedFile = 1;
            }
        }
    }
    return r;
}

// 0x00361710
int CB3SFIOCallbacks::SharedNetworkLoginSavePrepare(char *p0, char *p1)
{
    strcpy((char *)&D_01EA3FA0, p0);
    strcpy((char *)&D_01EA3FB1, p1);
    UnkStruct_SFIOOpenArgs args;
    args.field_4 = 0;
    args.field_0 = &gmCallbacks__16CB3SFIOCallbacks;
    CB3SFIOCallbacks::gmnOffset = 0;
    CB3SFIOCallbacks::gmnFreeSpace = -1;
    D_004E2E10 = 0;
    D_004E2E14 = 0;
    CB3SFIOCallbacks::gmbOpenedFile = 0;
    int r = func_00465960(&args);
    if (r == 0) {
        r = func_004655C0((void *)&D_01EA3FA0);
        CB3SFIOCallbacks::gmbOpenedFile = 1;
    } else if (r == 0x13) {
        r = func_003615B0_inl1();
        if (r == 0) {
            r = func_00465960(&args);
            if (r == 0) {
                r = func_004655C0((void *)&D_01EA3FA0);
                CB3SFIOCallbacks::gmbOpenedFile = 1;
            }
        }
    }
    return r;
}

// 0x00361810
int CB3SFIOCallbacks::SharedNetworkLoginLoadPrepare()
{
    strcpy((char *)&D_01EA3FA0, D_004C74B0);
    strcpy((char *)&D_01EA3FB1, D_004C74B0);
    UnkStruct_SFIOOpenArgs args;
    args.field_4 = 0;
    args.field_0 = &gmCallbacks__16CB3SFIOCallbacks;
    CB3SFIOCallbacks::gmnOffset = 0;
    CB3SFIOCallbacks::gmnFreeSpace = -1;
    D_004E2E10 = 0;
    D_004E2E14 = 0;
    CB3SFIOCallbacks::gmbOpenedFile = 0;
    int r = func_00465960(&args);
    if (r == 0) {
        r = func_004656D0((void *)&D_01EA3FA0);
        CB3SFIOCallbacks::gmbOpenedFile = 1;
    } else if (r == 0x13) {
        r = func_003615B0_inl1();
        if (r == 0) {
            r = func_00465960(&args);
            if (r == 0) {
                r = func_004656D0((void *)&D_01EA3FA0);
                CB3SFIOCallbacks::gmbOpenedFile = 1;
            }
        }
    }
    return r;
}
