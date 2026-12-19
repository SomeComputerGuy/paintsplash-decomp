#pragma once
#include "paintsplash.h"

struct Class_02429214 {
    u8 _pad0x0[0x60];
    be<u32> field_0x60;
    u8 _pad0x64[0x204];
    be<u8> field_0x268;
    u8 _pad0x269[0xA];
    be<u8> field_0x273;
    be<u8> field_0x274;
};

PAINTSPLASH_OFFSET(Class_02429214, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_02429214, field_0x268, 0x268);
PAINTSPLASH_OFFSET(Class_02429214, field_0x273, 0x273);
PAINTSPLASH_OFFSET(Class_02429214, field_0x274, 0x274);
