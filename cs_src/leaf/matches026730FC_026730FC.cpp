#include "paintsplash.h"

struct Entry026730FC {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
    be<u8> mField0x5;
    u8 _pad0x6[0x2];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Entry026730FC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Entry026730FC, mField0x5, 0x5);
PAINTSPLASH_OFFSET(Entry026730FC, mField0x8, 0x8);

static u32 matches026730FC(Entry026730FC* self)
{
    PAINTSPLASH_FUNC(0x026730FC, u32, self);
    if ((u32)self->mField0x5 != (u32)self->mField0x4 || self->mField0x8 != 0) return 0;
    return 1;
}

VERIFY(0x026730FC, matches026730FC);
