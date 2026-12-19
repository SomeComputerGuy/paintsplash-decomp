#pragma once
#include "paintsplash.h"

struct Class_021B5BC0 {
    u8 _pad0x0[0x3364];
    be<u8> field_0x3364;
    u8 _pad0x3365[0x1F];
    be<u32> field_0x3384;
    be<u8> field_0x3388;
};

PAINTSPLASH_OFFSET(Class_021B5BC0, field_0x3364, 0x3364);
PAINTSPLASH_OFFSET(Class_021B5BC0, field_0x3384, 0x3384);
PAINTSPLASH_OFFSET(Class_021B5BC0, field_0x3388, 0x3388);
