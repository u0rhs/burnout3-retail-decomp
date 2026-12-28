// func_004D5E50 -- proven byte-matched under b119p + wibo.
// static initialiser: every global load, store and call in retail's order; the stack staging of 16-byte constants folded).

extern unsigned char D_0049C24C[];
extern unsigned char D_0049C258[];
extern unsigned char D_0049C264[];
extern unsigned char D_0049C270[];
extern unsigned char D_0049C27C[];
extern unsigned char D_0049C288[];
extern unsigned char D_0049C294[];
extern unsigned char D_0049C2A0[];
extern unsigned char D_0049C2AC[];
extern unsigned char D_0049C2B8[];
extern unsigned char D_0049C2C4[];
extern unsigned char D_0049C2D0[];
extern unsigned char D_0049C2DC[];
extern unsigned char D_0049C2E8[];
extern float D_004E1B6C;
extern float D_004E1B70;
extern float _grPitcherAttackTime;
extern float _grPitcherDecayTime;

// 0x004D5E50

extern "C" void func_004D5E50()
{
    float t2 = _grPitcherAttackTime;
    float t3 = 3.0f - t2;
    *(float *)D_0049C24C = D_004E1B6C;
    *(float *)D_0049C258 = D_004E1B6C;
    *(float *)D_0049C264 = D_004E1B6C;
    *(float *)D_0049C270 = D_004E1B6C;
    *(float *)D_0049C27C = D_004E1B6C;
    *(float *)D_0049C288 = D_004E1B6C;
    *(float *)D_0049C294 = D_004E1B6C;
    *(float *)D_0049C2A0 = D_004E1B6C;
    *(float *)D_0049C2AC = D_004E1B6C;
    *(float *)D_0049C2B8 = D_004E1B6C;
    *(float *)D_0049C2C4 = D_004E1B6C;
    *(float *)D_0049C2D0 = D_004E1B6C;
    *(float *)D_0049C2DC = D_004E1B6C;
    _grPitcherDecayTime = t3;
    *(float *)D_0049C2E8 = D_004E1B70;
}
