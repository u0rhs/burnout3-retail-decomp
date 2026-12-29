struct GtLLLinkTag { GtLLLinkTag * field_0; GtLLLinkTag * field_4; };
struct GtLListPoolTag {
    GtLLLinkTag * field_0;        // the first link (base)
    unsigned int field_4;         // stride
    unsigned int field_8;         // count
    unsigned int field_C;         // alignment
    GtLLLinkTag * field_10;       // free links
};
struct GtLListTag { GtLListPoolTag * field_0; GtLLLinkTag * field_4; };

// 0x002B6EF0
static inline unsigned int func_002B6EF0_inl1(unsigned int x, unsigned int a) { unsigned int m = ~(a - 1); return m & (x + a - 1); }
#pragma push
#pragma opt_dead_assignments off // [G] N182
extern "C" void Construct__15CGtFreeListPoolFUiUiUiPCvPvUi(GtLListPoolTag * p, unsigned int count, unsigned int size, unsigned int align,
                               void * init, void * mem)
{
    if (align == 0) {
        p->field_C = 1;
    } else {
        p->field_C = align;
    }
    if (count == 0) {
        p->field_0 = 0;
        p->field_4 = size;
        p->field_8 = 0;
        p->field_10 = 0;
        return;
    }
    p->field_10 = p->field_0 = (GtLLLinkTag *)((((unsigned int)mem + 7 + p->field_C) & ~(p->field_C - 1)) - 8);
    unsigned int stride = func_002B6EF0_inl1(size + 8, p->field_C);
    GtLLLinkTag *c = p->field_10;
    unsigned int i;
    c->field_4 = 0;
    for (i = 1; i < count; i++) {
        GtLLLinkTag *l = c;
        c = (GtLLLinkTag *)((unsigned char *)c + stride);
        l->field_0 = c;
        c->field_4 = l;
    }
    c->field_0 = 0;
    if (init != 0) {
        c = p->field_10; do {
            unsigned int k; const unsigned char *s; unsigned char *d;
            d = (unsigned char *)(c + 1); s = (const unsigned char *)init;
            for (k = size; k != 0; k--) *d++ = *s++;
            c = c->field_0;
        } while (c != 0);
    }
    p->field_4 = stride;
    p->field_8 = count;
}
#pragma pop
