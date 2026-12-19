#pragma once
#include "paintsplash.h"

struct Class_022A07C0 {
    u8 _pad0x0[0x4];
    be<u8> field_0x4;
    u8 _pad0x5[0x5B];
    be<u32> field_0x60;
    be<u32> field_0x64;
    be<u32> field_0x68;
};

PAINTSPLASH_OFFSET(Class_022A07C0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_022A07C0, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_022A07C0, field_0x64, 0x64);
PAINTSPLASH_OFFSET(Class_022A07C0, field_0x68, 0x68);
