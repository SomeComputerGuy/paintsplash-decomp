#pragma once
#include "paintsplash.h"

struct Class_0269ECDC {
    u8 _pad0x0[0x4];
    be<u16> field_0x4;
    u8 _pad0x6[0x6];
    be<u8> field_0xC;
    u8 _pad0xD[0x17];
    be<u32> field_0x24;
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_0269ECDC, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0269ECDC, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0269ECDC, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_0269ECDC, field_0x28, 0x28);
