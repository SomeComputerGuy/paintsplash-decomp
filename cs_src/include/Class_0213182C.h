#pragma once
#include "paintsplash.h"

struct Class_0213182C {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x32C];
    be<u32> field_0x33C;
    u8 _pad0x340[0x14];
    be<u32> field_0x354;
    u8 _pad0x358[0xB8];
    be<u32> field_0x410;
    be<u32> field_0x414;
};

PAINTSPLASH_OFFSET(Class_0213182C, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0213182C, field_0x33C, 0x33C);
PAINTSPLASH_OFFSET(Class_0213182C, field_0x354, 0x354);
PAINTSPLASH_OFFSET(Class_0213182C, field_0x410, 0x410);
PAINTSPLASH_OFFSET(Class_0213182C, field_0x414, 0x414);
