#pragma once
#include "paintsplash.h"

struct Class_022B23A0 {
    u8 _pad0x0[0x52];
    be<u8> field_0x52;
    be<u8> field_0x53;
    u8 _pad0x54[0x14];
    be<u8> field_0x68;
};

PAINTSPLASH_OFFSET(Class_022B23A0, field_0x52, 0x52);
PAINTSPLASH_OFFSET(Class_022B23A0, field_0x53, 0x53);
PAINTSPLASH_OFFSET(Class_022B23A0, field_0x68, 0x68);
