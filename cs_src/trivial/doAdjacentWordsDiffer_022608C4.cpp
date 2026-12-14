#include "paintsplash.h"

struct Object022608C4 {
    u8 _pad0x55C[0x55C];
    be<u32> mField0x55C;
    be<u32> mField0x560;
};

PAINTSPLASH_OFFSET(Object022608C4, mField0x55C, 0x55C);
PAINTSPLASH_OFFSET(Object022608C4, mField0x560, 0x560);

static u32 doAdjacentWordsDiffer_022608C4(Object022608C4* self)
{
    PAINTSPLASH_FUNC(0x022608C4, u32, self);
    return (self->mField0x560 ^ self->mField0x55C) != 0u;
}

VERIFY(0x022608C4, doAdjacentWordsDiffer_022608C4);
