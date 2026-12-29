#pragma push
#pragma opt_propagation off
extern "C" {
extern char D_004C6B58[];
extern char D_004C6C80[];
extern char D_004C6BF0[];
extern char D_004C6BA0[];
extern char D_004C6BC0[];
extern int D_004E2DE8;
struct UnkStruct_01EA39C0 { int field_0; char pad_4[0xC]; };
extern UnkStruct_01EA39C0 D_01EA39C0;
struct UnkStruct_01EA3A00 { int field_0; char pad_4[0xC]; char field_10[0x100]; char field_110[0x70]; };
extern UnkStruct_01EA3A00 D_01EA3A00;
int scePrintf(char *, ...);
void InvalidDCache(int, int);
char *strncpy(char *, const char *, unsigned);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int ezNetCnfGetProperties(char *a, char *b, void *c_)
{
    int c = (int)c_;
    UnkStruct_01EA3A00 * t1 = &D_01EA3A00;
    if (D_004E2DE8 == 0) {
        scePrintf(D_004C6B58, D_004C6C80);
        scePrintf(D_004C6BA0);
        return -1;
    }

    void * t2 = c_;
    int t3 = (int)t2;
     if ((int)c_ & 0x3F) {
        scePrintf(D_004C6B58, D_004C6C80);
        scePrintf(D_004C6BF0, (int)c_, 0x40);
        return -22;
    }
    InvalidDCache(t3, 0x133F + (int)c_);
    t1->field_0 = (int)c_;
    strncpy(t1->field_10, a, 0xFF);
    strncpy(t1->field_110, b, 0x6F);
    sceSifCallRpc(&D_01EA39C0, 2, 0, t1, 0x180, t1, 4, 0, 0);
    scePrintf(D_004C6B58, D_004C6C80);
    scePrintf(D_004C6BC0, t1->field_0);

     return t1->field_0;
}
}

#pragma pop
