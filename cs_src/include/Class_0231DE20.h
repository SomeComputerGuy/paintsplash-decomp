#pragma once
#include "paintsplash.h"

struct Class_0231DE20 {
    u8 _pad0x0[0x980];
    be<u32> field_0x980;
    u8 _pad0x984[0x14C];
    be<u8> field_0xAD0;
    u8 _pad0xAD1[0x1BB];
    be<u32> field_0xC8C;
};

PAINTSPLASH_OFFSET(Class_0231DE20, field_0x980, 0x980);
PAINTSPLASH_OFFSET(Class_0231DE20, field_0xAD0, 0xAD0);
PAINTSPLASH_OFFSET(Class_0231DE20, field_0xC8C, 0xC8C);
