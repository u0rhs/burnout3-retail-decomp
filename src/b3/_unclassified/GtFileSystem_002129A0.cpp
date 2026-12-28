// CGTFileSystem::Init(unsigned int, const char *) (0x002129A0).
// [C] name: research/retail_names.csv -> GtFileSystem.cpp. Proven byte-matched under b119p + wibo.

class CGTFileSystem {
public:
    virtual int vfunc_8(const char *);
    virtual void vfunc_C();
    virtual unsigned char * vfunc_10(unsigned int);
    int field_4;
    int field_8;
    unsigned int field_C;
    int Init(unsigned int, const char *);
    static CGTFileSystem * mpDefaultFilesystem;
    static unsigned int mnNumFilesystems;
    static CGTFileSystem * mpaFilesystems[2];
};

extern char D_00676470[];
extern "C" char * strncpy(char *, const char *, unsigned int);

// 0x002129A0
int CGTFileSystem::Init(unsigned int nfiles, const char * device)
{
    field_C = nfiles;
    field_8 = 0;
    field_4 = 1;
    if (device != 0) {
        unsigned int n = mnNumFilesystems;
        if (n >= 2) {
            field_8 = 1;
            return 0;
        }
        mpaFilesystems[n] = this;
        strncpy(D_00676470 + n * 5, device, 4);
        mnNumFilesystems = mnNumFilesystems + 1;
    }
    for (unsigned int i = 0; i < field_C; i++) {
        *(int *)(vfunc_10(i) + 0x18) = 0;
    }
    return 1;
}
