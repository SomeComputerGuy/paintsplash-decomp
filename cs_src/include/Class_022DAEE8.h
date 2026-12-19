#pragma once
#include "paintsplash.h"

struct Class_022DAEE8 {
    u8 _pad0x0[0x978];
    be<u32> field_0x978;
    u8 _pad0x97C[0x4];
    be<u8> field_0x980;
    u8 _pad0x981[0x3];
    be<u32> field_0x984;
};

PAINTSPLASH_OFFSET(Class_022DAEE8, field_0x978, 0x978);
PAINTSPLASH_OFFSET(Class_022DAEE8, field_0x980, 0x980);
PAINTSPLASH_OFFSET(Class_022DAEE8, field_0x984, 0x984);
