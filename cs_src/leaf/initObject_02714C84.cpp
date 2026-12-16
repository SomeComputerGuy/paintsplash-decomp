#include "paintsplash.h"

struct Object02714C84 {
    u8 _pad0x28[0x28];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object02714C84, mVtable, 0x28);

static u32 initObject_02714C84(Object02714C84* self)
{
    PAINTSPLASH_FUNC(0x02714C84, u32, self);
    u32 vtable = 0x100AF5A4u;
    self->mVtable = vtable, gabi::call<void>(0x0270A090, self);
    return (self->mVtable = vtable + 0x350u, gabi::call<u32>(0x02714C60, self));
}

VERIFY(0x02714C84, initObject_02714C84);
