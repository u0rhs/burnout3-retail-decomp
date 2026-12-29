typedef unsigned short UnkUChar;
extern UnkUChar thousandsSep;
extern UnkUChar decimalPoint;
extern UnkUChar plusSign;
extern UnkUChar minusSign;
extern float powersOf10[];

static inline UnkUChar * PrintUInt(UnkUChar * d, unsigned int v, int minDigits, UnkUChar sep)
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

static inline UnkUChar * PrintInt(UnkUChar * dst, int v, int minDigits, int plus)
{
    unsigned int u = v;
    if (v < 0) {
        *dst++ = minusSign;
        u = -v;
    } else if (plus == 1) {
        *dst++ = plusSign;
    }
    return PrintUInt(dst, u, minDigits, thousandsSep);
}

static inline UnkUChar * PrintRealImpl(UnkUChar * d, float f, int decimals, int plus, UnkUChar sep, UnkUChar dp)
{
    if (f < 0.0f) {
        *d++ = minusSign;
        f = -f;
    } else if (plus == 1) {
        *d++ = plusSign;
    }
    int ip = (int)f;
    UnkUChar save = thousandsSep;
    thousandsSep = sep;
    d = PrintInt(d, ip, 0, 0);
    thousandsSep = save;
    if (decimals == 0) {
        return d;
    }
    *d = dp;
    d++;
    int frac = (int)((f - (float)ip) * powersOf10[decimals]);
    return PrintUInt(d, frac, decimals, 0);
}

// 0x00213360
extern "C" UnkUChar * PrintReal__10CGtUnicodeFPUsfi(UnkUChar * dst, float f, int decimals, int plus)
{
    return PrintRealImpl(dst, f, decimals, plus, 0, decimalPoint);
}
