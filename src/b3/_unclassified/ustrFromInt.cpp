typedef unsigned short UnkUChar;
extern UnkUChar thousandsSep;
extern UnkUChar plusSign;
extern UnkUChar minusSign;

static inline UnkUChar * func_002135C0_inl1(UnkUChar * d, unsigned int v, int minDigits, UnkUChar sep)
{
    UnkUChar buf[16];
    unsigned int q;
    int count, idx, group;
    group = 0;
    count = 0;
    idx = 0;
    while (count < 12) {
        q = v / 10;
        buf[idx] = (UnkUChar)((v - q * 10) + '0');
        if (q == 0) {
            count++;
            idx++;
            break;
        }
        if (sep != 0) {
            group++;
            if (group == 3) {
                idx++;
                group = 0;
                buf[idx] = sep;
            }
        }
        v = q;
        count++;
        idx++;
    }
    while (count < minDigits) {
        *d++ = '0';
        minDigits--;
    }
    while (idx > 0) {
        idx--;
        *d++ = buf[idx];
    }
    *d = 0;
    return d;
}

// 0x002135C0
extern "C" UnkUChar * ustrFromInt(UnkUChar * dst, int v, int minDigits, int plus)
{
    unsigned int u = v;
    if (v < 0) {
        *dst++ = minusSign;
        u = -v;
    } else if (plus == 1) {
        *dst++ = plusSign;
    }
    return func_002135C0_inl1(dst, u, minDigits, thousandsSep);
}
