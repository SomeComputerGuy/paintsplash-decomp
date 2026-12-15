#include "paintsplash.h"

struct Self022F4FD8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x14[0x14];
    be<u32> mVtable0x24;
};

PAINTSPLASH_OFFSET(Self022F4FD8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self022F4FD8, mVtable0x24, 0x24);

static void construct022F4FD8(Self022F4FD8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F4FD8, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x24 = 0x10034B30u;
    gabi::call<void>(0x022F4EF0, self);
    gabi::call<void>(0x022F4F68, self);
    if (gabi::ea(&self->mField0xC) != 0u) gabi::call<void>(0x024140A0, (u32)self->mField0xC);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F4FD8, construct022F4FD8);
