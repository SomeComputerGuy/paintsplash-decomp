#include "paintsplash.h"

struct Object02718C38 {
    u8 _pad0x28[0x28];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(Object02718C38, mVtable, 0x28);

static u32 initObject_02718C38(Object02718C38* self)
{
    PAINTSPLASH_FUNC(0x02718C38, u32, self);
    u32 vtable = 0x100AF5A4u;
    self->mVtable = vtable, gabi::call<void>(0x0270A090, self);
    return (self->mVtable = vtable + 0x8C0u, gabi::call<u32>(0x02718C24, self));
}

VERIFY(0x02718C38, initObject_02718C38);
