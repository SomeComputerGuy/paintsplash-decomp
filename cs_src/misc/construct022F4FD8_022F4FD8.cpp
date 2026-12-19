#include "paintsplash.h"
#include "Class_10034B30.h"

static void construct022F4FD8(Class_10034B30* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F4FD8, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x24 = 0x10034B30u;
    gabi::call<void>(0x022F4EF0, self);
    gabi::call<void>(0x022F4F68, self);
    if (gabi::ea(&self->field_0xC) != 0u) gabi::call<void>(0x024140A0, (u32)self->field_0xC);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F4FD8, construct022F4FD8);
