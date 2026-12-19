#pragma once
#include "paintsplash.h"

struct Class_025DA3DC {
    u8 _pad0x0[0x7D];
    be<u8> field_0x7D;
    u8 _pad0x7E[0x1];
    be<u8> field_0x7F;
};

PAINTSPLASH_OFFSET(Class_025DA3DC, field_0x7D, 0x7D);
PAINTSPLASH_OFFSET(Class_025DA3DC, field_0x7F, 0x7F);
