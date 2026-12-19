#pragma once
#include "paintsplash.h"

struct Class_0232AABC {
    u8 _pad0x0[0x288];
    be<f32> field_0x288;
    u8 _pad0x28C[0x4];
    be<f32> field_0x290;
    u8 _pad0x294[0xBC];
    be<f32> field_0x350;
    be<f32> field_0x354;
    u8 _pad0x358[0x670];
    be<u32> field_0x9C8;
    be<u32> field_0x9CC;
    union {
        be<u32> field_0x9D0;
        be<f32> field_0x9D0_f32;
    };
    be<f32> field_0x9D4;
    be<f32> field_0x9D8;
    be<f32> field_0x9DC;
    be<f32> field_0x9E0;
    be<f32> field_0x9E4;
    u8 _pad0x9E8[0x20];
    be<f32> field_0xA08;
    u8 _pad0xA0C[0x14C];
    be<f32> field_0xB58;
    u8 _pad0xB5C[0x1];
    be<u8> field_0xB5D;
    u8 _pad0xB5E[0x6];
    be<u8> field_0xB64;
    u8 _pad0xB65[0x113];
    be<u32> field_0xC78;
};

PAINTSPLASH_OFFSET(Class_0232AABC, field_0x288, 0x288);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x290, 0x290);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x350, 0x350);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x354, 0x354);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9C8, 0x9C8);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9CC, 0x9CC);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9D0, 0x9D0);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9D0_f32, 0x9D0);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9D4, 0x9D4);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9D8, 0x9D8);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9DC, 0x9DC);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9E0, 0x9E0);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0x9E4, 0x9E4);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0xA08, 0xA08);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0xB58, 0xB58);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0xB5D, 0xB5D);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0xB64, 0xB64);
PAINTSPLASH_OFFSET(Class_0232AABC, field_0xC78, 0xC78);
