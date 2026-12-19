#pragma once
#include "paintsplash.h"

struct Class_0214FF38 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    be<u8> field_0x2;
    u8 _pad0x3[0x2ED];
    be<u32> field_0x2F0;
    be<u32> field_0x2F4;
};

PAINTSPLASH_OFFSET(Class_0214FF38, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0214FF38, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0214FF38, field_0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Class_0214FF38, field_0x2F4, 0x2F4);
