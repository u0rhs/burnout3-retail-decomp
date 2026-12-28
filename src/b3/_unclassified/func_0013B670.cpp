// func_0013B670 (0x0013B670).
// Unnamed in every table, so placeholder with C linkage; file and Area unknown, so _unclassified/.
// Proven byte-matched under b119p + wibo.

#include "b3/GtMath.h"

struct UnkStruct_0013B670 {
    unsigned char pad_0[0x40];
    int field_40;
};

// 0x0013B670
extern "C" void func_0013B670(UnkStruct_0013B670 * self, int d)
{
    self->field_40 += d;
    self->field_40 = GtMath::Clamp(self->field_40, 0, 0x773593FF);
}
