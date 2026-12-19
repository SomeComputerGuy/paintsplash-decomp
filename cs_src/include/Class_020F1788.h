#pragma once
#include "paintsplash.h"

struct Class_020F1788 {
    u8 _pad0x0[0x1FC4];
    be<u32> field_0x1FC4;
    u8 _pad0x1FC8[0x38];
    be<u32> field_0x2000;
};

PAINTSPLASH_OFFSET(Class_020F1788, field_0x1FC4, 0x1FC4);
PAINTSPLASH_OFFSET(Class_020F1788, field_0x2000, 0x2000);
