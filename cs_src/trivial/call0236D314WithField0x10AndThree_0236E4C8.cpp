#include "paintsplash.h"

struct InnerField0x100236E4C8 {
    u8 _opaque;
};

struct Obj0236E4C8 {
    u8 _pad0x10[0x10];
    gptr<InnerField0x100236E4C8> mField0x10;
};

PAINTSPLASH_OFFSET(Obj0236E4C8, mField0x10, 0x10);

static u32 call0236D314WithField0x10AndThree_0236E4C8(Obj0236E4C8* self)
{
    PAINTSPLASH_FUNC(0x0236E4C8, u32, self);
    return gabi::call<u32>(0x0236D314, self->mField0x10.get(), 3u);
}

VERIFY(0x0236E4C8, call0236D314WithField0x10AndThree_0236E4C8);
