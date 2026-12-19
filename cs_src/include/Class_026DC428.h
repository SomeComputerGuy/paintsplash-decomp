#pragma once
#include "paintsplash.h"

struct Class_026DC428 {
    u8 _pad0x0[0x377];
    be<u8> field_0x377;
    u8 _pad0x378[0x8];
    be<u16> mFlags0x380;
};

PAINTSPLASH_OFFSET(Class_026DC428, field_0x377, 0x377);
PAINTSPLASH_OFFSET(Class_026DC428, mFlags0x380, 0x380);
