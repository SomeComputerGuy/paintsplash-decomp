#pragma once
#include "paintsplash.h"

struct Class_0231BDC0 {
    u8 _pad0x0[0x520];
    be<u32> field_0x520;
    u8 _pad0x524[0x53C];
    be<u32> field_0xA60;
    be<u8> field_0xA64;
};

PAINTSPLASH_OFFSET(Class_0231BDC0, field_0x520, 0x520);
PAINTSPLASH_OFFSET(Class_0231BDC0, field_0xA60, 0xA60);
PAINTSPLASH_OFFSET(Class_0231BDC0, field_0xA64, 0xA64);
