#pragma once
#include "paintsplash.h"

struct Class_021C16D8 {
    u8 _pad0x0[0x120];
    be<u32> mFlags0x120;
    u8 _pad0x124[0x3138];
    be<u32> mResult0x325C;
};

PAINTSPLASH_OFFSET(Class_021C16D8, mFlags0x120, 0x120);
PAINTSPLASH_OFFSET(Class_021C16D8, mResult0x325C, 0x325C);
