#pragma once
#include "paintsplash.h"

struct Class_026D482C {
    u8 _pad0x0[0x28C];
    be<u32> field_0x28C;
    u8 _pad0x290[0x108];
    be<u32> field_0x398;
    u8 _pad0x39C[0x9];
    be<u8> field_0x3A5;
    u8 _pad0x3A6[0x2];
    be<u32> field_0x3A8;
    u8 _pad0x3AC[0x27F];
    be<u8> field_0x62B;
};

PAINTSPLASH_OFFSET(Class_026D482C, field_0x28C, 0x28C);
PAINTSPLASH_OFFSET(Class_026D482C, field_0x398, 0x398);
PAINTSPLASH_OFFSET(Class_026D482C, field_0x3A5, 0x3A5);
PAINTSPLASH_OFFSET(Class_026D482C, field_0x3A8, 0x3A8);
PAINTSPLASH_OFFSET(Class_026D482C, field_0x62B, 0x62B);
