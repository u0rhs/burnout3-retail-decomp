struct GtLLLinkTag { GtLLLinkTag * field_0; GtLLLinkTag * field_4; };
struct GtLListPoolTag {
    GtLLLinkTag * field_0;        // the first link (base)
    unsigned int field_4;         // stride
    unsigned int field_8;         // count
    unsigned int field_C;         // alignment
    GtLLLinkTag * field_10;       // free links
};
struct GtLListTag { GtLListPoolTag * field_0; GtLLLinkTag * field_4; };

// 0x002B6E20
extern "C" void SortFree__15CGtFreeListPoolFv(GtLListPoolTag * p)
{
    if (p->field_0 == 0) return;
    GtLLLinkTag * f = p->field_10;
    if (f == 0) return;
    GtLLLinkTag * last;
    int n = 0;
    do {
        f->field_4 = (GtLLLinkTag *)1;
        n++;
        f = f->field_0;
    } while (f != 0);
    last = 0;
    GtLLLinkTag * c = p->field_0;
    for (;;) {
        if (c->field_4 == (GtLLLinkTag *)1) {
            if (last != 0) {
                last->field_0 = c;
                c->field_4 = last;
            } else {
                p->field_10 = c;
                c->field_4 = 0;
            }
            n--;
            last = c;
            if (n == 0) {
                c->field_0 = 0;
                return;
            }
        }
        c = (GtLLLinkTag *)((unsigned char *)c + p->field_4);
    }
}
