#pragma once
#include "paintsplash.h"

struct Class_0217B520 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    be<u8> field_0x2;
    u8 _pad0x3[0x25D];
    be<u32> field_0x260;
    be<u32> field_0x264;
};

PAINTSPLASH_OFFSET(Class_0217B520, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0217B520, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0217B520, field_0x260, 0x260);
PAINTSPLASH_OFFSET(Class_0217B520, field_0x264, 0x264);
