#pragma once
#include "paintsplash.h"

struct Class_022A4F30 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    be<u8> field_0x20;
    be<u8> field_0x21;
};

PAINTSPLASH_OFFSET(Class_022A4F30, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_022A4F30, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_022A4F30, field_0x21, 0x21);
