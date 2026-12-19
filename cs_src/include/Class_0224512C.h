#pragma once
#include "paintsplash.h"

struct Class_0224512C {
    u8 _pad0x0[0x1200];
    be<u32> field_0x1200;
    u8 _pad0x1204[0x5FC];
    be<u32> field_0x1800;
    u8 _pad0x1804[0x4];
    be<u8> field_0x1808;
};

PAINTSPLASH_OFFSET(Class_0224512C, field_0x1200, 0x1200);
PAINTSPLASH_OFFSET(Class_0224512C, field_0x1800, 0x1800);
PAINTSPLASH_OFFSET(Class_0224512C, field_0x1808, 0x1808);
