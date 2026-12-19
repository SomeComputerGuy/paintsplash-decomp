#pragma once
#include "paintsplash.h"

struct Class_021BA1DC {
    u8 _pad0x0[0x9];
    be<u8> mActive0x9;
    u8 _pad0xA[0xE];
    be<u32> field_0x18;
    u8 _pad0x1C[0x68];
    be<u32> field_0x84;
    u8 _pad0x88[0x68];
    be<u32> field_0xF0;
    be<u32> field_0xF4;
    u8 _pad0xF8[0xC8];
    be<u32> field_0x1C0;
    be<u32> field_0x1C4;
};

PAINTSPLASH_OFFSET(Class_021BA1DC, mActive0x9, 0x9);
PAINTSPLASH_OFFSET(Class_021BA1DC, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_021BA1DC, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_021BA1DC, field_0xF0, 0xF0);
PAINTSPLASH_OFFSET(Class_021BA1DC, field_0xF4, 0xF4);
PAINTSPLASH_OFFSET(Class_021BA1DC, field_0x1C0, 0x1C0);
PAINTSPLASH_OFFSET(Class_021BA1DC, field_0x1C4, 0x1C4);
