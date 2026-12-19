#pragma once
#include "paintsplash.h"

struct Class_022A4B04 {
    u8 _pad0x0[0x18];
    be<u8> field_0x18;
    be<u8> field_0x19;
    be<u8> field_0x1A;
    u8 _pad0x1B[0x1];
    be<u32> field_0x1C;
    be<u8> field_0x20;
    u8 _pad0x21[0x1];
    be<u8> field_0x22;
};

PAINTSPLASH_OFFSET(Class_022A4B04, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_022A4B04, field_0x19, 0x19);
PAINTSPLASH_OFFSET(Class_022A4B04, field_0x1A, 0x1A);
PAINTSPLASH_OFFSET(Class_022A4B04, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_022A4B04, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_022A4B04, field_0x22, 0x22);
