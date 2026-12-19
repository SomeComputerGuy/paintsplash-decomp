#pragma once
#include "paintsplash.h"

struct Class_0260181C {
    u8 _pad0x0[0x200];
    be<u8> field_0x200;
    u8 _pad0x201[0x1F];
    be<f32> field_0x220;
    be<f32> field_0x224;
    be<f32> field_0x228;
    be<f32> field_0x22C;
};

PAINTSPLASH_OFFSET(Class_0260181C, field_0x200, 0x200);
PAINTSPLASH_OFFSET(Class_0260181C, field_0x220, 0x220);
PAINTSPLASH_OFFSET(Class_0260181C, field_0x224, 0x224);
PAINTSPLASH_OFFSET(Class_0260181C, field_0x228, 0x228);
PAINTSPLASH_OFFSET(Class_0260181C, field_0x22C, 0x22C);
