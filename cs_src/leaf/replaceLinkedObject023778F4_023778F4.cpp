#include "paintsplash.h"

struct Self023778F4 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Self023778F4, mField0x8, 0x8);

static u32 replaceLinkedObject023778F4(Self023778F4* self, u32 replacement)
{
    PAINTSPLASH_FUNC(0x023778F4, u32, self, replacement);
    u32 old = self->mField0x8;
    if (old != 0) {
        gabi::call<void>(0x0237A044, old, self);
    }
    gabi::call<void>(0x02379F88, (self->mField0x8 = replacement, replacement), self);
    return old;
}

VERIFY(0x023778F4, replaceLinkedObject023778F4);
