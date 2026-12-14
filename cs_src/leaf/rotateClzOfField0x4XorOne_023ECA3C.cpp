#include "paintsplash.h"

struct Inner023ECA3C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Outer023ECA3C {
    u8 _pad0x174[0x174];
    gptr<Inner023ECA3C> mField0x174;
};

PAINTSPLASH_OFFSET(Inner023ECA3C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Outer023ECA3C, mField0x174, 0x174);

static u32 rotateClzOfField0x4XorOne_023ECA3C(Outer023ECA3C* self)
{
    PAINTSPLASH_FUNC(0x023ECA3C, u32, self);
    u32 value = self->mField0x174->mField0x4.get() ^ 1u;
    u32 count = value ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023ECA3C, rotateClzOfField0x4XorOne_023ECA3C);
