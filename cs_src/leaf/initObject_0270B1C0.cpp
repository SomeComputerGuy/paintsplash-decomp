#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 initObject_0270B1C0(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0270B1C0, u32, self);
    u32 vtable = 0x100AF5A4u;
    self->mVtable0x28 = vtable, gabi::call<void>(0x0270A090, self);
    return (self->mVtable0x28 = vtable + 0x68u, gabi::call<u32>(0x0270B19C, self));
}

VERIFY(0x0270B1C0, initObject_0270B1C0);
