#pragma once
#include "paintsplash.h"

struct Class_026F8CEC {
    u8 _pad0x0[0xEF];
    be<u8> field_0xEF;
    u8 _pad0xF0[0x28];
    be<f32> field_0x118;
};

PAINTSPLASH_OFFSET(Class_026F8CEC, field_0xEF, 0xEF);
PAINTSPLASH_OFFSET(Class_026F8CEC, field_0x118, 0x118);
