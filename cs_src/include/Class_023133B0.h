#pragma once
#include "paintsplash.h"

struct Class_023133B0 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    be<u32> field_0x10;
    u8 _pad0x14[0xBFC];
    be<u32> field_0xC10;
    be<f32> field_0xC14;
    u8 _pad0xC18[0x4];
    be<f32> field_0xC1C;
    be<f32> field_0xC20;
    be<f32> field_0xC24;
    be<f32> field_0xC28;
    union {
        be<u32> field_0xC2C;
        be<f32> field_0xC2C_f32;
    };
    union {
        be<u32> field_0xC30;
        be<f32> field_0xC30_f32;
    };
    be<u32> field_0xC34;
    be<u32> field_0xC38;
    be<u32> field_0xC3C;
    be<u32> field_0xC40;
    be<u32> field_0xC44;
    be<u32> field_0xC48;
};

PAINTSPLASH_OFFSET(Class_023133B0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023133B0, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC10, 0xC10);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC14, 0xC14);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC1C, 0xC1C);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC20, 0xC20);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC24, 0xC24);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC28, 0xC28);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC2C, 0xC2C);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC2C_f32, 0xC2C);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC30, 0xC30);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC30_f32, 0xC30);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC34, 0xC34);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC38, 0xC38);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC3C, 0xC3C);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC40, 0xC40);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC44, 0xC44);
PAINTSPLASH_OFFSET(Class_023133B0, field_0xC48, 0xC48);
