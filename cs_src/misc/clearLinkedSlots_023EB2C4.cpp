#include "paintsplash.h"

struct LinkedSlots023EB2C4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LinkedSlots023EB2C4, mField0x14, 0x14);

static u32 clearLinkedSlots_023EB2C4(LinkedSlots023EB2C4* self)
{
    PAINTSPLASH_FUNC(0x023EB2C4, u32, self);
    gabi::call<void>(0x0274616C, (u32)self->mField0x0, 0xFFFFFFFFu, 0x18u, 0u, 1u);
    u32 first = (self->mField0x0 = 0, self->mField0x4 = 0, self->mField0x8);
    u32 result = gabi::call<u32>(0x024140A0, first);
    u32 second = (result, self->mField0x8 = 0, self->mField0xC = 0, self->mField0x10);
    result = gabi::call<u32>(0x024140A0, second);
    return (self->mField0x10 = 0, self->mField0x14 = 0, result);
}

VERIFY(0x023EB2C4, clearLinkedSlots_023EB2C4);
