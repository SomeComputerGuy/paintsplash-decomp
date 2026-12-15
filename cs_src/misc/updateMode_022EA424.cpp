#include "paintsplash.h"

struct Self022EA424 {
    u8 _pad0xA20[0xA20];
    be<s32> mField0xA20;
    u8 _pad0xAFC[0xAFC - 0xA24];
    be<u32> mField0xAFC;
    u8 _pad0xB58[0xB58 - 0xB00];
    be<u32> mField0xB58;
};

PAINTSPLASH_OFFSET(Self022EA424, mField0xA20, 0xA20);
PAINTSPLASH_OFFSET(Self022EA424, mField0xAFC, 0xAFC);
PAINTSPLASH_OFFSET(Self022EA424, mField0xB58, 0xB58);

static u32 updateMode022EA424(Self022EA424* self)
{
    PAINTSPLASH_FUNC(0x022EA424, u32, self);
    if ((s32)self->mField0xA20 == 1)
        return gabi::ea(self);
    u32 flag = (self->mField0xB58 & 1u) != 0 ? 1u : 0u;
    u32 singleton = gabi::call<u32>(0x0225E4B0, self);
    u32 queried = gabi::call<u32>(0x0231D05C, singleton);
    if (queried == 0)
        flag = 0;
    if (self->mField0xAFC == 0 || flag == 0)
        return gabi::call<u32>(0x02267514, self, 2u);
    return gabi::call<u32>(0x02267504, self, 2u);
}

VERIFY(0x022EA424, updateMode022EA424);
