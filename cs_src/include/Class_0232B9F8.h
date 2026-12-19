#pragma once
#include "paintsplash.h"

struct Class_0232B9F8 {
    u8 _pad0x0[0xBF0];
    be<u32> field_0xBF0;
    be<u32> field_0xBF4;
    u8 _pad0xBF8[0x4];
    be<f32> field_0xBFC;
};

PAINTSPLASH_OFFSET(Class_0232B9F8, field_0xBF0, 0xBF0);
PAINTSPLASH_OFFSET(Class_0232B9F8, field_0xBF4, 0xBF4);
PAINTSPLASH_OFFSET(Class_0232B9F8, field_0xBFC, 0xBFC);
