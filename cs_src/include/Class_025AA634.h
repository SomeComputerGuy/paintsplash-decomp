#pragma once
#include "paintsplash.h"

struct Class_025AA634 {
    u8 _pad0x0[0xD0];
    be<u8> mFlag0xD0;
    be<u8> mFlag0xD1;
};

PAINTSPLASH_OFFSET(Class_025AA634, mFlag0xD0, 0xD0);
PAINTSPLASH_OFFSET(Class_025AA634, mFlag0xD1, 0xD1);
