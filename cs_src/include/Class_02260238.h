#pragma once
#include "paintsplash.h"

struct Class_02260238 {
    u8 _pad0x0[0x374];
    be<f32> field_0x374;
    be<u32> field_0x378;
    u8 _pad0x37C[0x44];
    be<u32> field_0x3C0;
    u8 _pad0x3C4[0x128];
    be<u32> field_0x4EC;
    u8 _pad0x4F0[0x48];
    be<u32> field_0x538;
    u8 _pad0x53C[0x10E];
    be<u8> field_0x64A;
    be<u8> field_0x64B;
};

PAINTSPLASH_OFFSET(Class_02260238, field_0x374, 0x374);
PAINTSPLASH_OFFSET(Class_02260238, field_0x378, 0x378);
PAINTSPLASH_OFFSET(Class_02260238, field_0x3C0, 0x3C0);
PAINTSPLASH_OFFSET(Class_02260238, field_0x4EC, 0x4EC);
PAINTSPLASH_OFFSET(Class_02260238, field_0x538, 0x538);
PAINTSPLASH_OFFSET(Class_02260238, field_0x64A, 0x64A);
PAINTSPLASH_OFFSET(Class_02260238, field_0x64B, 0x64B);
