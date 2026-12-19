#pragma once
#include "paintsplash.h"

struct Class_022EBFDC {
    u8 _pad0x0[0xC1F];
    be<u8> field_0xC1F;
    u8 _pad0xC20[0x304];
    be<u32> field_0xF24;
};

PAINTSPLASH_OFFSET(Class_022EBFDC, field_0xC1F, 0xC1F);
PAINTSPLASH_OFFSET(Class_022EBFDC, field_0xF24, 0xF24);
