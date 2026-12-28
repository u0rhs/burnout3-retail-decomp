// CGTFileSystem::FSeek(void *, int, int) (0x002125F0).
// [C] name: research/retail_names.csv -> GtFileSystem.cpp. Proven byte-matched under b119p + wibo.

struct UnkStruct_GtFS_file {
    virtual void vfunc_8();
    virtual void vfunc_C();
    virtual unsigned int vfunc_10(void *, unsigned int);
    virtual unsigned int vfunc_14(const void *, unsigned int);
    virtual void vfunc_18(int, int);
    long field_8;
    long field_10;
};

class CGTFileSystem {
public:
    static int FSeek(void *, int, int);
};

// 0x002125F0
int CGTFileSystem::FSeek(void * f, int pos, int whence)
{
    switch (whence) {
    case 1:
        ((UnkStruct_GtFS_file *)f)->vfunc_18(pos, 1);
        break;
    case 2:
        ((UnkStruct_GtFS_file *)f)->vfunc_18(pos, 2);
        break;
    case 0:
        ((UnkStruct_GtFS_file *)f)->vfunc_18(pos, 0);
        break;
    default:
        return -1;
    }
    return 0;
}
