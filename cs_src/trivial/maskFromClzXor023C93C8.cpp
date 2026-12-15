#include "paintsplash.h"

struct Arg023C93C8 {
    u8 _pad0xD0[0xD0];
    be<u32> mField0xD0;
};

struct Owner023C93C8 {
    be<u32> mLimit0x00;
    be<u32> mMask0x04;
};

PAINTSPLASH_OFFSET(Arg023C93C8, mField0xD0, 0xD0);
PAINTSPLASH_OFFSET(Owner023C93C8, mLimit0x00, 0x00);
PAINTSPLASH_OFFSET(Owner023C93C8, mMask0x04, 0x04);

static u32 argumentFieldEqualsMask023C93C8(Owner023C93C8* self, Arg023C93C8* argument)
{
    PAINTSPLASH_FUNC(0x023C93C8, u32, self, argument);
    return gabi::ea(argument) && gabi::ea(argument) == static_cast<u32>(self->mLimit0x00) && static_cast<u32>(argument->mField0xD0) == static_cast<u32>(self->mMask0x04) ? 1u : 0u;
}

VERIFY(0x023C93C8, argumentFieldEqualsMask023C93C8);
