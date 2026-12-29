struct GtLLLinkTag { GtLLLinkTag * field_0; GtLLLinkTag * field_4; };
struct GtLListPoolTag {
    GtLLLinkTag * field_0;        // the first link (base)
    unsigned int field_4;         // stride
    unsigned int field_8;         // count
    unsigned int field_C;         // alignment
    GtLLLinkTag * field_10;       // free links
};
struct GtLListTag { GtLListPoolTag * field_0; GtLLLinkTag * field_4; };

// 0x002B6EC0
extern "C" unsigned int _GetRequiredMemory__15CGtFreeListPoolFUiUiUi(unsigned int n, unsigned int size, unsigned int align)
{
    int s0 = size + 8;
    unsigned int s = size + 8;
    if (align != 0) {
        s = ~(align - 1) & (s0 + align - 1);
    }
    return align + s * n;
}
