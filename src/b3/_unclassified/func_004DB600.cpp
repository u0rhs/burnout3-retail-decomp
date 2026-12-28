// func_004DB600 -- proven byte-matched under b119p + wibo.
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern unsigned char D_004CA920[];
extern unsigned char D_004CA924[];
extern float D_004E06E0;
extern float D_004E09DC;

// 0x004DB600

extern "C" void func_004DB600()
{
    float t1 = D_004E09DC;
    *(float *)D_004CA920 = t1;
    float t2 = D_004E06E0;
    *(float *)D_004CA924 = t2;
}
