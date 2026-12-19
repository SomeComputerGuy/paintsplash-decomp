#pragma once
#include "paintsplash.h"

struct Class_0219F684 {
    u8 _pad0x0[0x2B4];
    be<u32> field_0x2B4;
    u8 _pad0x2B8[0x6];
    be<u8> field_0x2BE;
    u8 _pad0x2BF[0x2969];
    be<u32> field_0x2C28;
};

PAINTSPLASH_OFFSET(Class_0219F684, field_0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Class_0219F684, field_0x2BE, 0x2BE);
PAINTSPLASH_OFFSET(Class_0219F684, field_0x2C28, 0x2C28);
