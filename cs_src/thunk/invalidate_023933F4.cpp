#include "paintsplash.h"

struct Fields023933F4 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Fields023933F4, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Fields023933F4, mField0x24, 0x24);

static void invalidate_023933F4(Fields023933F4* self)
{
    PAINTSPLASH_FUNC(0x023933F4, void, self);
    if (!self)
        return;
    gabi::call<void>(0xC0004F70u, 0x12u, (u32)self->mField0x24, (u32)self->mField0x20);
}

VERIFY(0x023933F4, invalidate_023933F4);
