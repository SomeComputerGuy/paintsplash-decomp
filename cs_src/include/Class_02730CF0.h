#pragma once
#include "paintsplash.h"

struct Class_02730CF0 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    be<u32> field_0x3C;
    be<u32> field_0x40;
    be<u32> field_0x44;
    be<u8> field_0x48;
    u8 _pad0x49[0x17];
    be<u8> field_0x60;
};

PAINTSPLASH_OFFSET(Class_02730CF0, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02730CF0, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02730CF0, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02730CF0, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02730CF0, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02730CF0, field_0x60, 0x60);
