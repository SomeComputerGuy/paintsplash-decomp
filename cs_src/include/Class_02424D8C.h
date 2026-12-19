#pragma once
#include "paintsplash.h"

struct Class_02424D8C {
    u8 _pad0x0[0x64];
    union {
        be<u32> field_0x64;
        be<f32> field_0x64_f32;
    };
    union {
        be<u32> field_0x68;
        be<f32> field_0x68_f32;
    };
    union {
        be<u32> field_0x6C;
        be<f32> field_0x6C_f32;
    };
    union {
        be<u32> field_0x70;
        be<f32> field_0x70_f32;
    };
    union {
        be<u32> field_0x74;
        be<f32> field_0x74_f32;
    };
    be<u32> field_0x78;
};

PAINTSPLASH_OFFSET(Class_02424D8C, field_0x64, 0x64);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x64_f32, 0x64);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x68_f32, 0x68);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x6C_f32, 0x6C);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x70_f32, 0x70);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x74, 0x74);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x74_f32, 0x74);
PAINTSPLASH_OFFSET(Class_02424D8C, field_0x78, 0x78);
