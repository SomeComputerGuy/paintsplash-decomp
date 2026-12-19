#pragma once
#include "paintsplash.h"

struct Class_025C728C {
    u8 _pad0x0[0x344];
    be<u8> field_0x344;
    u8 _pad0x345[0x27];
    be<u32> field_0x36C;
};

PAINTSPLASH_OFFSET(Class_025C728C, field_0x344, 0x344);
PAINTSPLASH_OFFSET(Class_025C728C, field_0x36C, 0x36C);
