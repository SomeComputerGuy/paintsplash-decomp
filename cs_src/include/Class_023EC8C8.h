#pragma once
#include "paintsplash.h"

struct Class_023EC8C8 {
    be<u32> mValue;
    u8 _pad0x4[0x1C];
    be<u8> mEnabled;
};

PAINTSPLASH_OFFSET(Class_023EC8C8, mValue, 0x0);
PAINTSPLASH_OFFSET(Class_023EC8C8, mEnabled, 0x20);
