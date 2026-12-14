#include "paintsplash.h"

struct InnerField0x100237350C {
    u8 _opaque;
};

struct Obj0237350C {
    u8 _pad0x10[0x10];
    gptr<InnerField0x100237350C> mField0x10;
};

PAINTSPLASH_OFFSET(Obj0237350C, mField0x10, 0x10);

static u32 call02372080WithField0x10AndThree_0237350C(Obj0237350C* self)
{
    PAINTSPLASH_FUNC(0x0237350C, u32, self);
    return gabi::call<u32>(0x02372080, self->mField0x10.get(), 3u);
}

VERIFY(0x0237350C, call02372080WithField0x10AndThree_0237350C);
