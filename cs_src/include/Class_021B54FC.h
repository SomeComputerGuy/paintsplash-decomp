#pragma once
#include "paintsplash.h"

struct Class_021B54FC {
    u8 _pad0x0[0x3B1];
    be<u8> field_0x3B1;
    u8 _pad0x3B2[0xFE];
    be<u32> field_0x4B0;
    u8 _pad0x4B4[0x2F9C];
    be<u32> field_0x3450;
    be<u32> field_0x3454;
};

PAINTSPLASH_OFFSET(Class_021B54FC, field_0x3B1, 0x3B1);
PAINTSPLASH_OFFSET(Class_021B54FC, field_0x4B0, 0x4B0);
PAINTSPLASH_OFFSET(Class_021B54FC, field_0x3450, 0x3450);
PAINTSPLASH_OFFSET(Class_021B54FC, field_0x3454, 0x3454);
