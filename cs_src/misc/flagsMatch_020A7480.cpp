#include "paintsplash.h"

struct Flagged020A7480 {
    u8 _pad0xC[0xC];
    be<u32> mFlags0xC;
};

PAINTSPLASH_OFFSET(Flagged020A7480, mFlags0xC, 0xC);

static u32 flagsMatch_020A7480(Flagged020A7480* self, Flagged020A7480* other)
{
    PAINTSPLASH_FUNC(0x020A7480, u32, self, other);
    if (gabi::call<u32>(0x020A7408, self, other) == 0)
        return 0;
    if (((self->mFlags0xC.get() >> 30) & 1u) != ((other->mFlags0xC.get() >> 30) & 1u))
        return 0;
    if (((self->mFlags0xC.get() >> 28) & 1u) != ((other->mFlags0xC.get() >> 28) & 1u))
        return 0;
    return 1;
}

VERIFY(0x020A7480, flagsMatch_020A7480);
