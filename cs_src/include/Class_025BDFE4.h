#pragma once
#include "paintsplash.h"

struct Class_025BDFE4 {
    u8 _pad0x0[0x22C];
    be<u8> field_0x22C;
    u8 _pad0x22D[0x3];
    be<u32> field_0x230;
    be<u32> field_0x234;
    u8 _pad0x238[0x2C];
    be<u32> field_0x264;
};

PAINTSPLASH_OFFSET(Class_025BDFE4, field_0x22C, 0x22C);
PAINTSPLASH_OFFSET(Class_025BDFE4, field_0x230, 0x230);
PAINTSPLASH_OFFSET(Class_025BDFE4, field_0x234, 0x234);
PAINTSPLASH_OFFSET(Class_025BDFE4, field_0x264, 0x264);
