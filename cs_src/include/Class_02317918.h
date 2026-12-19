#pragma once
#include "paintsplash.h"

struct Class_02317918 {
    u8 _pad0x0[0x1024];
    be<u8> field_0x1024;
    u8 _pad0x1025[0x8];
    be<u8> field_0x102D;
};

PAINTSPLASH_OFFSET(Class_02317918, field_0x1024, 0x1024);
PAINTSPLASH_OFFSET(Class_02317918, field_0x102D, 0x102D);
