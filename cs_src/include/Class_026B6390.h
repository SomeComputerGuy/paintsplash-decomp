#pragma once
#include "paintsplash.h"

struct Class_026B6390 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    be<u32> mBase0x10;
    be<u32> mCount0x14;
    be<u32> mIndex0x18;
    u8 _pad0x1C[0x218];
    be<u32> base;
    be<u32> limit;
    be<u32> freeCount;
    be<u32> cursor;
    u8 _pad0x244[0x31C];
    be<u32> field_0x560;
    u8 _pad0x564[0x328];
    be<u32> field_0x88C;
    u8 _pad0x890[0x8];
    be<u32> field_0x898;
};

PAINTSPLASH_OFFSET(Class_026B6390, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026B6390, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_026B6390, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026B6390, mCount0x14, 0x14);
PAINTSPLASH_OFFSET(Class_026B6390, mIndex0x18, 0x18);
PAINTSPLASH_OFFSET(Class_026B6390, base, 0x234);
PAINTSPLASH_OFFSET(Class_026B6390, limit, 0x238);
PAINTSPLASH_OFFSET(Class_026B6390, freeCount, 0x23C);
PAINTSPLASH_OFFSET(Class_026B6390, cursor, 0x240);
PAINTSPLASH_OFFSET(Class_026B6390, field_0x560, 0x560);
PAINTSPLASH_OFFSET(Class_026B6390, field_0x88C, 0x88C);
PAINTSPLASH_OFFSET(Class_026B6390, field_0x898, 0x898);
