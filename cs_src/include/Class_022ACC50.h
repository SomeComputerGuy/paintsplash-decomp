#pragma once
#include "paintsplash.h"

struct Class_022ACC50 {
    u8 _pad0x0[0xC];
    be<u8> field_0xC;
    u8 _pad0xD[0x21];
    be<u8> field_0x2E;
    u8 _pad0x2F[0x1];
    be<f32> field_0x30;
    be<f32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_022ACC50, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_022ACC50, field_0x2E, 0x2E);
PAINTSPLASH_OFFSET(Class_022ACC50, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_022ACC50, field_0x34, 0x34);
