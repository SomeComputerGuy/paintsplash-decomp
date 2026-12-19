#pragma once
#include "paintsplash.h"

struct Class_022EADB0 {
    u8 _pad0x0[0x510];
    be<u32> field_0x510;
    u8 _pad0x514[0x460];
    be<u32> field_0x974;
    u8 _pad0x978[0x2AC];
    be<u8> field_0xC24;
};

PAINTSPLASH_OFFSET(Class_022EADB0, field_0x510, 0x510);
PAINTSPLASH_OFFSET(Class_022EADB0, field_0x974, 0x974);
PAINTSPLASH_OFFSET(Class_022EADB0, field_0xC24, 0xC24);
