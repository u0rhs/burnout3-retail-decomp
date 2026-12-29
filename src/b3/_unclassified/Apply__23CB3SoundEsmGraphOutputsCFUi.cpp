class CB3SoundEsmGraphOutputs;
struct UnkStruct_002FB3E0_e0;
struct UnkStruct_D_01E25C10;

struct UnkStruct_002FB3E0_e0 {
    unsigned char pad_0[0x34];
    int field_34;
    int field_38;
    int field_3C;
    int field_40;
    unsigned char pad_44[0xCC];
};

class CB3SoundEsmGraphOutputs {
public:
    void Apply(unsigned int p0) const;
    unsigned char pad_0[0x10];
    float field_10;
    float field_14;
    float field_18;
    float field_1C;
    float field_20[1];  // [G] element count unknown
};

struct UnkStruct_D_01E25C10 {
    unsigned char pad_0[0x54E30];
    UnkStruct_002FB3E0_e0 field_54E30[1];  // [G] element count unknown
};

extern UnkStruct_D_01E25C10 D_01E25C10;

extern "C" void SetParam__20CB3SoundDSPDataBlockFif(void *, int, float);  // CB3SoundDSPDataBlock::SetParam(int,float)

// 0x002FB3E0
void CB3SoundEsmGraphOutputs::Apply(unsigned int p0) const
{
    UnkStruct_002FB3E0_e0 *rows = D_01E25C10.field_54E30;
    rows[p0].field_3C = (int)(65536.0f * field_1C);
    rows[p0].field_40 = (int)(65536.0f * field_18);
    rows[p0].field_34 = (int)(65536.0f * field_14);
    rows[p0].field_38 = (int)(65536.0f * field_10);
    unsigned int i = 0;
    do {
        SetParam__20CB3SoundDSPDataBlockFif(&rows[p0], i, field_20[i]);
        i++;
    } while (i < 13);
}
