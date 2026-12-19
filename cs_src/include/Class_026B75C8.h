#pragma once
#include "paintsplash.h"

struct Class_026B75C8 {
    u8 _pad0x0[0x25C];
    be<u32> field_0x25C;
    be<u32> field_0x260;
    u8 _pad0x264[0xC];
    be<u32> field_0x270;
    be<u32> field_0x274;
};

PAINTSPLASH_OFFSET(Class_026B75C8, field_0x25C, 0x25C);
PAINTSPLASH_OFFSET(Class_026B75C8, field_0x260, 0x260);
PAINTSPLASH_OFFSET(Class_026B75C8, field_0x270, 0x270);
PAINTSPLASH_OFFSET(Class_026B75C8, field_0x274, 0x274);
