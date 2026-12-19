#pragma once
#include "paintsplash.h"

struct Class_023348A0 {
    u8 _pad0x0[0x55C];
    be<u32> field_0x55C;
    be<u32> field_0x560;
    u8 _pad0x564[0x1];
    be<u8> field_0x565;
};

PAINTSPLASH_OFFSET(Class_023348A0, field_0x55C, 0x55C);
PAINTSPLASH_OFFSET(Class_023348A0, field_0x560, 0x560);
PAINTSPLASH_OFFSET(Class_023348A0, field_0x565, 0x565);
