#pragma once
#include "paintsplash.h"

struct Class_025CDCEC {
    u8 _pad0x0[0x58];
    be<u32> field_0x58;
    u8 _pad0x5C[0x16];
    be<u8> field_0x72;
};

PAINTSPLASH_OFFSET(Class_025CDCEC, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_025CDCEC, field_0x72, 0x72);
