#pragma once
#include "paintsplash.h"

struct Class_024376B8 {
    u8 _pad0x0[0x70];
    be<u32> field_0x70;
    u8 _pad0x74[0x24];
    be<u32> mThread0x98;
    be<u32> field_0x9C;
    u8 _pad0xA0[0x6];
    be<u8> mJoined0xA6;
    u8 _pad0xA7[0x1];
    be<u32> field_0xA8;
};

PAINTSPLASH_OFFSET(Class_024376B8, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_024376B8, mThread0x98, 0x98);
PAINTSPLASH_OFFSET(Class_024376B8, field_0x9C, 0x9C);
PAINTSPLASH_OFFSET(Class_024376B8, mJoined0xA6, 0xA6);
PAINTSPLASH_OFFSET(Class_024376B8, field_0xA8, 0xA8);
