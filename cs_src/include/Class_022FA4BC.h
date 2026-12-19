#pragma once
#include "paintsplash.h"

struct Class_022FA4BC {
    u8 _pad0x0[0xC];
    be<u8> field_0xC;
    u8 _pad0xD[0xB];
    be<u32> field_0x18;
    u8 _pad0x1C[0x1C];
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_022FA4BC, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_022FA4BC, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_022FA4BC, field_0x38, 0x38);
