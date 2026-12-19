#pragma once
#include "paintsplash.h"

struct Class_025BBF84 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x184];
    be<u32> field_0x19C;
    u8 _pad0x1A0[0x108];
    be<u32> field_0x2A8;
    be<u32> field_0x2AC;
};

PAINTSPLASH_OFFSET(Class_025BBF84, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_025BBF84, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_025BBF84, field_0x19C, 0x19C);
PAINTSPLASH_OFFSET(Class_025BBF84, field_0x2A8, 0x2A8);
PAINTSPLASH_OFFSET(Class_025BBF84, field_0x2AC, 0x2AC);
