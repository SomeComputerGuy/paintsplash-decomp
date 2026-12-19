#pragma once
#include "paintsplash.h"

struct Class_026016B4 {
    u8 _pad0x0[0x1D8];
    be<u32> field_0x1D8;
    be<u32> field_0x1DC;
    be<u32> field_0x1E0;
    u8 _pad0x1E4[0x1D];
    be<u8> field_0x201;
    u8 _pad0x202[0x2];
    be<u32> field_0x204;
    be<f32> field_0x208;
};

PAINTSPLASH_OFFSET(Class_026016B4, field_0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(Class_026016B4, field_0x1DC, 0x1DC);
PAINTSPLASH_OFFSET(Class_026016B4, field_0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Class_026016B4, field_0x201, 0x201);
PAINTSPLASH_OFFSET(Class_026016B4, field_0x204, 0x204);
PAINTSPLASH_OFFSET(Class_026016B4, field_0x208, 0x208);
