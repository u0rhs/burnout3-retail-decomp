struct UnkStruct_001C7880 {
    unsigned char pad_0[0x4];
    float field_4[8];
    unsigned char pad_24[0x14];
    float field_38;
    unsigned char pad_3C[0x4];
    float field_40;
    unsigned char pad_44[0x10];
    float field_54;
    float field_58;
    int field_5C;
    int field_60;
    unsigned char pad_64[0x4];
    int field_68;
    int field_6C;
    unsigned char pad_70[0x4];
    int field_74;
    int field_78;
    int field_7C;
    int field_80;
    int field_84;
    float field_88;
    float field_8C;
    void * field_90;
};

// 0x001C7880
extern "C" int func_001C7880(UnkStruct_001C7880 * t, void * car)
{
    *(int *)&t->field_54 = 0;
    *(int *)&t->field_58 = 0;
    t->field_5C = 0;
    t->field_60 = 0;
    t->field_40 = t->field_38;
    t->field_6C = 0x02B9D6F8;
    t->field_68 = (int)0xFD462907;
    t->field_74 = 0;
    t->field_78 = 0;
    t->field_7C = 0;
    t->field_80 = 0;
    t->field_84 = 0;
    for (;;) {
        bool ok = (t->field_4[t->field_84 + 1] > 0.0f);
        if (!ok) break;
        if (t->field_84 >= 6) break;
        t->field_84 = t->field_84 + 1;
    }
    *(int *)&t->field_54 = 0;
    *(int *)&t->field_58 = 0;
    t->field_5C = 0;
    t->field_60 = 0;
    t->field_40 = t->field_38;
    t->field_6C = 0x02B9D6F8;
    t->field_68 = (int)0xFD462907;
    t->field_74 = 0;
    t->field_78 = 0;
    t->field_7C = 0;
    t->field_80 = 0;
    *(int *)&t->field_8C = 0;
    *(int *)&t->field_88 = 0;
    t->field_90 = car;
    return 1;
}
