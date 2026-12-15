#include "paintsplash.h"

PAINTSPLASH_OPAQUE(CountedObject023C1E10);

struct ChannelOwner023C1E10 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    gptr<CountedObject023C1E10> mField0x10;
};

PAINTSPLASH_OFFSET(ChannelOwner023C1E10, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ChannelOwner023C1E10, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ChannelOwner023C1E10, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ChannelOwner023C1E10, mField0x10, 0x10);

static u32 releaseChannels_023C1E10(ChannelOwner023C1E10* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C1E10, u32, self, flags);
    u32 result = gabi::ea(self);
    if (gabi::ea(self) == 0)
        return result;
    result = self->mField0x8;
    if ((s32)result != 0)
        result = gabi::call<u32>(0x0241413C, result);
    result = self->mField0x4;
    if ((s32)result != 0)
        result = gabi::call<u32>(0x0241413C, result);
    result = self->mField0xC;
    if ((s32)result != 0)
        result = gabi::call<u32>(0x0241413C, result);
    if ((flags & 1u) != 0)
        result = gabi::call<u32>(0x0241406C, gabi::ea(self));
    return result;
}

VERIFY(0x023C1E10, releaseChannels_023C1E10);
