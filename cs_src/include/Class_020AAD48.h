#pragma once
#include "paintsplash.h"

struct Class_020AAD48 {
    u8 _pad0x0[0x8];
    be<u32> mFirst0x8;
    u8 _pad0xC[0x10];
    be<u32> mSecond0x1C;
    u8 _pad0x20[0x54];
    be<u32> field_0x74;
    be<u32> field_0x78;
    u8 _pad0x7C[0x8];
    be<u32> field_0x84;
};

PAINTSPLASH_OFFSET(Class_020AAD48, mFirst0x8, 0x8);
PAINTSPLASH_OFFSET(Class_020AAD48, mSecond0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_020AAD48, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_020AAD48, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_020AAD48, field_0x84, 0x84);
