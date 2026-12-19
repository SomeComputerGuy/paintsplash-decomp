#pragma once
#include "paintsplash.h"

struct Class_023193E4 {
    u8 _pad0x0[0x9D4];
    be<u32> field_0x9D4;
    be<u32> field_0x9D8;
    be<u32> field_0x9DC;
    u8 _pad0x9E0[0x344];
    be<u32> field_0xD24;
};

PAINTSPLASH_OFFSET(Class_023193E4, field_0x9D4, 0x9D4);
PAINTSPLASH_OFFSET(Class_023193E4, field_0x9D8, 0x9D8);
PAINTSPLASH_OFFSET(Class_023193E4, field_0x9DC, 0x9DC);
PAINTSPLASH_OFFSET(Class_023193E4, field_0xD24, 0xD24);
