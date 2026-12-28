// func_004DA280 -- proven byte-matched under b119p + wibo.
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern unsigned char D_004C9A58[];
extern unsigned char D_004C9A5C[];
extern float D_004E0A38;

// 0x004DA280

extern "C" void func_004DA280()
{
    float t1 = D_004E0A38;
    *(float *)D_004C9A58 = t1;
    *(float *)D_004C9A5C = t1;
}
