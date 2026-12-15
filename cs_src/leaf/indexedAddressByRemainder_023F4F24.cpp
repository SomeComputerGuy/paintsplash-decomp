#include "paintsplash.h"

static u32 indexedAddressByRemainder_023F4F24(u8* self)
{
    PAINTSPLASH_FUNC(0x023F4F24, u32, self);
    s32 value = (s32)(gabi::load<u32>(gabi::ea(self) + 0x123CE4u) + 2u);
    s32 remainder = value % 3;
    return gabi::ea(self) + (u32)(remainder * 0x6144C);
}

VERIFY(0x023F4F24, indexedAddressByRemainder_023F4F24);
