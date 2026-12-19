#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_02714C84(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x02714C84, u32, self);
    u32 vtable = 0x100AF5A4u;
    self->mVtable0x28 = vtable, gabi::call<void>(0x0270A090, self);
    return (self->mVtable0x28 = vtable + 0x350u, gabi::call<u32>(0x02714C60, self));
}

VERIFY(0x02714C84, initObject_02714C84);
