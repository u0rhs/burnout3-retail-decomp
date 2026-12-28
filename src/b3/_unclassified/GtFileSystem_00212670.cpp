// FEof__13CGTFileSystemFPv -- proven byte-matched under b119p + wibo.
// CGTFileSystem::FEof(void *) (0x00212670, 0x14 bytes).
// [C] name: research/retail_names.csv -> GtFileSystem.cpp.
// Proven byte-matched under b119p + wibo.

struct UnkStruct_GtFS_file {
    virtual void vfunc_8(); virtual void vfunc_C();
    virtual unsigned int vfunc_10(void *, unsigned int);
    virtual unsigned int vfunc_14(const void *, unsigned int);
    virtual void vfunc_18(int, int);
    long field_8;
    long field_10;
};

class CGTFileSystem {
public:
    static bool FEof(void *);
};

// 0x00212670
bool CGTFileSystem::FEof(void * f)
{
    return ((UnkStruct_GtFS_file *)f)->field_10 >= ((UnkStruct_GtFS_file *)f)->field_8;
}
