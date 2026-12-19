#pragma once
#include "paintsplash.h"

struct Class_022F59B0 {
    u8 _pad0x0[0x48];
    be<u32> field_0x48;
    u8 _pad0x4C[0x4];
    be<u32> field_0x50;
    u8 _pad0x54[0x10];
    be<u32> field_0x64;
};

PAINTSPLASH_OFFSET(Class_022F59B0, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_022F59B0, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_022F59B0, field_0x64, 0x64);
