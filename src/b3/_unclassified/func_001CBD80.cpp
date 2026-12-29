struct UnkStruct_001CBD80_parts { unsigned char pad_0[0x4B2]; signed char field_4B2[8]; };   // [G] count
struct UnkStruct_001CBD80_body { unsigned char pad_0[0x30]; unsigned char field_30[0x10]; };
struct UnkStruct_001CBD80_piece { unsigned char pad_0[0x204]; UnkStruct_001CBD80_body * field_204; };
struct UnkStruct_001CBD80 { unsigned char pad_0[0xCC4]; UnkStruct_001CBD80_parts * field_CC4; };

struct UnkStruct_D_00522660 { unsigned char pad_0[0x3C910]; unsigned char field_3C910[0x10]; };
extern UnkStruct_D_00522660 D_00522660;
struct UnkStruct_D_01E25C10 { unsigned char pad_0[0x52900]; unsigned char field_52900[0x10]; };
extern UnkStruct_D_01E25C10 D_01E25C10;

extern "C" UnkStruct_001CBD80_piece * func_001B86A0(void *, UnkStruct_001CBD80 *, int, int);
extern "C" void func_00333990(UnkStruct_001CBD80_piece *);
extern "C" void func_0027D240(void *, void *, float, int);

// 0x001CBD80
extern "C" void func_001CBD80(UnkStruct_001CBD80 * self, int part)
{
    signed char * st = self->field_CC4->field_4B2;
    if (st[part] == 2) {
        st[part] = 3;
        UnkStruct_001CBD80_piece * p = func_001B86A0(D_00522660.field_3C910, self, part, 1);
        if (p == 0) {
            self->field_CC4->field_4B2[part] = 2;
            return;
        }
        func_00333990(p);
        func_0027D240(D_01E25C10.field_52900, p->field_204->field_30, 100.0f, part);
    }
}
