#pragma once
#include "paintsplash.h"

struct Class_026DE4A4 {
    be<u32> field_0x0;
    be<u32> field_0x4;
    be<u32> mDriverCommandBytes;
    u8 _pad0xC[0x4];
    be<u32> field_0x10;
    be<u32> field_0x14;
    be<u32> mTaskCommandBytes;
    be<u8> field_0x1C;
    be<u8> field_0x1D;
    u8 _pad0x1E[0x2];
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_026DE4A4, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_026DE4A4, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026DE4A4, mDriverCommandBytes, 0x8);
PAINTSPLASH_OFFSET(Class_026DE4A4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026DE4A4, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026DE4A4, mTaskCommandBytes, 0x18);
PAINTSPLASH_OFFSET(Class_026DE4A4, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_026DE4A4, field_0x1D, 0x1D);
PAINTSPLASH_OFFSET(Class_026DE4A4, field_0x20, 0x20);
