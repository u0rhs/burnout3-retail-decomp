struct GtLLLinkTag { GtLLLinkTag * field_0; GtLLLinkTag * field_4; };
struct GtLListPoolTag {
    GtLLLinkTag * field_0;        // the first link (base)
    unsigned int field_4;         // stride
    unsigned int field_8;         // count
    unsigned int field_C;         // alignment
    GtLLLinkTag * field_10;       // free links
};
struct GtLListTag { GtLListPoolTag * field_0; GtLLLinkTag * field_4; };

// 0x002B6DA0
extern "C" GtLLLinkTag * AddLink__11CGtFreeListFv(GtLListTag * list)
{
    GtLLLinkTag * l = list->field_0->field_10;
    if (l == 0) {
        return 0;
    }
    list->field_0->field_10 = l->field_0;
    if (l->field_0 != 0) {
        l->field_0->field_4 = 0;
    }
    if (list->field_4 != 0) {
        l->field_0 = list->field_4;
        l->field_0->field_4 = l;
    } else {
        l->field_0 = 0;
    }
    list->field_4 = l;
    return l;
}
