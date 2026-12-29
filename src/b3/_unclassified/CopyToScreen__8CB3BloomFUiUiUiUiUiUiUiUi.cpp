typedef unsigned int u_long128 __attribute__((mode(TI)));

struct UnkStruct_farFogPlane {
    u_long128 * field_0;
};

struct UnkStruct_D_006662D0 {
    unsigned int field_0;
    unsigned char pad_4[0xC];  // [G] size: absolute addressing needs > 8 bytes (N50)
};

class CB3Bloom {
public:
    void CopyToScreen(unsigned int p0, unsigned int p1, unsigned int p2, unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7);
    unsigned char pad_0[0x4];
    float field_4;
};

extern UnkStruct_farFogPlane farFogPlane;
extern UnkStruct_D_006662D0 D_006662D0;

// 0x002649D0
void CB3Bloom::CopyToScreen(unsigned int p0, unsigned int p1, unsigned int p2, unsigned int p3, unsigned int p4, unsigned int p5, unsigned int p6, unsigned int p7)
{
    unsigned long t1 = (int)(128.0f * field_4);
    unsigned int t2 = p0 >> 5;

    if ((t1 > 255)) {
        t1 = 255;
    }

    unsigned long x;
    unsigned long u;

    u_long128 * p = farFogPlane.field_0;
    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(0x10AB400000000007UL), "r"(14));
    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(p6 | ((unsigned long)p7 << 16) | 0xFF00000000000000UL), "r"(76));
    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(D_006662D0.field_0 | 0x6A800C000UL), "r"(6));
    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(97), "r"(20));
    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(((unsigned long)(p2 >> 2) << 4) | 0xA | ((unsigned long)(((p2 + p0) >> 2) - 1) << 14) | ((unsigned long)(p3 >> 2) << 24) | ((unsigned long)(((p3 + p1) >> 2) - 1) << 34)), "r"(8));
    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(0x31001), "r"(71));
    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(0x8000000029UL), "r"(66));

    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(((long)t1 << 16) | (t1 | (t1 << 8))), "r"(1));
    asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(0x4400000000000000UL | (unsigned long)(p0 >> 5)), "r"(21331));

    x = (unsigned int)(p2 << 4);
    u = (unsigned long)((unsigned int)(p2 << 2)) + 8;

    unsigned long c = (8 + (unsigned long)(unsigned int)(p3 << 2)) + (unsigned int)(p1 << 2);

    for (int i = 0; i < t2; i++) {
        asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"((u | (((unsigned long)(unsigned int)(p3 << 2) + 8) << 16))), "r"(x | ((unsigned long)(p3 << 4) << 16)));
        x += 512;
        u += 128;

        asm("pcpyld %0, %2, %1" : "=r"(*p++) : "r"(u | (c << 16)), "r"(x | (unsigned long)((unsigned long)(unsigned int)((p3 + p1) << 4) << 16)));
    }
    farFogPlane.field_0 = p;
}
