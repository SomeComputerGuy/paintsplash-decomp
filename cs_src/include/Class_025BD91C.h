#pragma once
#include "paintsplash.h"

struct Class_025BD91C {
    u8 _pad0x0[0x198];
    be<u32> field_0x198;
    be<u32> field_0x19C;
    u8 _pad0x1A0[0xFA];
    be<u16> field_0x29A;
};

PAINTSPLASH_OFFSET(Class_025BD91C, field_0x198, 0x198);
PAINTSPLASH_OFFSET(Class_025BD91C, field_0x19C, 0x19C);
PAINTSPLASH_OFFSET(Class_025BD91C, field_0x29A, 0x29A);
