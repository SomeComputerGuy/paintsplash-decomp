#pragma once
#include "paintsplash.h"

struct Class_026EFCEC {
    u8 _pad0x0[0x25];
    be<u8> field_0x25;
    u8 _pad0x26[0x1A2];
    be<u32> field_0x1C8;
    be<u32> field_0x1CC;
    u8 _pad0x1D0[0x2D0];
    be<u32> field_0x4A0;
    u8 _pad0x4A4[0x4C80];
    be<u8> field_0x5124;
    u8 _pad0x5125[0x3];
    be<u32> field_0x5128;
    u8 _pad0x512C[0x4];
    be<u8> field_0x5130;
};

PAINTSPLASH_OFFSET(Class_026EFCEC, field_0x25, 0x25);
PAINTSPLASH_OFFSET(Class_026EFCEC, field_0x1C8, 0x1C8);
PAINTSPLASH_OFFSET(Class_026EFCEC, field_0x1CC, 0x1CC);
PAINTSPLASH_OFFSET(Class_026EFCEC, field_0x4A0, 0x4A0);
PAINTSPLASH_OFFSET(Class_026EFCEC, field_0x5124, 0x5124);
PAINTSPLASH_OFFSET(Class_026EFCEC, field_0x5128, 0x5128);
PAINTSPLASH_OFFSET(Class_026EFCEC, field_0x5130, 0x5130);
