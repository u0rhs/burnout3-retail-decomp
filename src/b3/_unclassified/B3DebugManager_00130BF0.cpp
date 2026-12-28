// CB3Im3dVertex::CB3Im3dVertex() (0x00130BF0).
// [C] name: research/retail_names.csv -> B3DebugManager.cpp. Proven byte-matched under b119p + wibo.

#include "b3/GtMathPs2.h"

class CB3Im3dVertex {
public:
    CB3Im3dVertex();
    GtMathPs2::CGtV4d field_0;
};

// 0x00130BF0
CB3Im3dVertex::CB3Im3dVertex()
{
    field_0.SetW(0.0f);
}
