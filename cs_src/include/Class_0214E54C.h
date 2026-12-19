#pragma once
#include "paintsplash.h"

struct Class_0214E54C {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    u8 _pad0x2[0x2];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x2E4];
    be<u32> field_0x2EC;
    be<u32> field_0x2F0;
};

PAINTSPLASH_OFFSET(Class_0214E54C, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0214E54C, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0214E54C, field_0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Class_0214E54C, field_0x2F0, 0x2F0);
