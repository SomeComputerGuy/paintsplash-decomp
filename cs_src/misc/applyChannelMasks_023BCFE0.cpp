#include "paintsplash.h"

struct Self023BCFE0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x28[0x28 - 0xC];
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Self023BCFE0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self023BCFE0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self023BCFE0, mField0x2C, 0x2C);

static u32 applyChannelMasks023BCFE0(Self023BCFE0* self)
{
    PAINTSPLASH_FUNC(0x023BCFE0, u32, self);
    u32 result = gabi::ea(self);
    u32 first = self->mField0x8;
    u32 second = *gabi::at<be<u32>>(first + 0x5Cu);
    u32 third = *gabi::at<be<u32>>(second);
    if (third == 0)
        return result;
    if (*gabi::at<be<u8>>(third + 0x34u) == 0)
        return result;
    u32 holder = self->mField0x28;
    u32 inner = *gabi::at<be<u32>>(holder + 0x2Cu);
    u32 nested = *gabi::at<be<u32>>(inner);
    u32 check = *gabi::at<be<u32>>(nested + 0xCu);
    result = inner;
    if (check != 0) {
        u32 pair = *gabi::at<be<u32>>(holder + 0x28u);
        result = gabi::call<u32>(0x02363E94, inner, (u32)*gabi::at<be<u32>>(pair),
            (u32)*gabi::at<be<u32>>(pair + 0x4u), (u32)self->mField0x2C, 8u);
    }
    if ((s32)self->mField0x2C != 7)
        return result;
    return gabi::call<u32>(0xC0005158, 15u, 15u, 15u, 15u, 15u, 15u, 15u, 15u);
}

VERIFY(0x023BCFE0, applyChannelMasks023BCFE0);
