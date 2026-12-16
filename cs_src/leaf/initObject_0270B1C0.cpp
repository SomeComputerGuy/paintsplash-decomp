#include "paintsplash.h"

struct Object0270B1C0 {
    u8 _pad0x28[0x28];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object0270B1C0, mVtable, 0x28);

static u32 initObject_0270B1C0(Object0270B1C0* self)
{
    PAINTSPLASH_FUNC(0x0270B1C0, u32, self);
    u32 vtable = 0x100AF5A4u;
    self->mVtable = vtable, gabi::call<void>(0x0270A090, self);
    return (self->mVtable = vtable + 0x68u, gabi::call<u32>(0x0270B19C, self));
}

VERIFY(0x0270B1C0, initObject_0270B1C0);
