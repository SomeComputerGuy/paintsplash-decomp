#include "paintsplash.h"

struct Object0271D4E0 {
    u8 _pad0x28[0x28];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object0271D4E0, mVtable, 0x28);

static u32 initObject_0271D4E0(Object0271D4E0* self)
{
    PAINTSPLASH_FUNC(0x0271D4E0, u32, self);
    u32 vtable = 0x100AF5A4u;
    self->mVtable = vtable, gabi::call<void>(0x0270A090, self);
    return (self->mVtable = vtable + 0xBB4u, gabi::call<u32>(0x0271D4CC, self));
}

VERIFY(0x0271D4E0, initObject_0271D4E0);
