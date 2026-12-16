#include "paintsplash.h"

struct Self0259D450 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0xC[0xC - 0x4 - 0x4];
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self0259D450, mField0x0, 0);
PAINTSPLASH_OFFSET(Self0259D450, mField0x4, 4);
PAINTSPLASH_OFFSET(Self0259D450, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self0259D450, mField0x10, 0x10);

static void updateObject0259D450(Self0259D450* self, u32 value, u32 argument)
{
    PAINTSPLASH_FUNC(0x0259D450, void, self, value, argument);
    gabi::call<void>(0x0259C410, self);
    u32 first = (self->mField0x0 = value, gabi::call<u32>(0x02414110, value << 2, 4u));
    u32 second = (self->mField0x4 = first, gabi::call<u32>(0x02414110, (self->mField0x0.get() + (u32)((s32)self->mField0x0.get() / 4)) << 2, 4u));
    u32 third = (self->mField0xC = second, gabi::call<u32>(0x02414110, self->mField0x0.get() << 2, 4u));
    self->mField0x10 = third;
    gabi::call<void>(0x0259D064, self, argument);
    gabi::call<void>(0x0259D1F4, self->mField0x0.get(), self->mField0xC.get());
    gabi::call<void>(0x0259D3F4, self->mField0x0.get(), self->mField0x10.get());
}

VERIFY(0x0259D450, updateObject0259D450);
