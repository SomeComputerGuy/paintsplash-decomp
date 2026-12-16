#include "paintsplash.h"

struct Object02717F58 {
    u8 _pad0x28[0x28];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object02717F58, mVtable, 0x28);

static u32 initObject_02717F58(Object02717F58* self)
{
    PAINTSPLASH_FUNC(0x02717F58, u32, self);
    u32 vtable = 0x100AF5A4u;
    self->mVtable = vtable, gabi::call<void>(0x0270A090, self);
    return (self->mVtable = vtable + 0x844u, gabi::call<u32>(0x02717F10, self));
}

VERIFY(0x02717F58, initObject_02717F58);
