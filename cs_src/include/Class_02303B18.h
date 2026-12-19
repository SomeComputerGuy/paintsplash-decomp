#pragma once
#include "paintsplash.h"

struct Class_02303B18 {
    u8 _pad0x0[0xC];
    be<u8> field_0xC;
    u8 _pad0xD[0xB];
    be<u32> field_0x18;
    be<u32> field_0x1C;
    u8 _pad0x20[0x1C];
    be<u32> field_0x3C;
    be<u32> mLimit0x40;
    be<u32> mBuffer0x44;
    be<u32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_02303B18, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02303B18, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02303B18, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02303B18, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02303B18, mLimit0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02303B18, mBuffer0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02303B18, field_0x48, 0x48);
