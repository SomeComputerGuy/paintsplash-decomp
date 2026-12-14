#include "paintsplash.h"

struct InnerField0x100236C2B0 {
    u8 _opaque;
};

struct Obj0236C2B0 {
    u8 _pad0x10[0x10];
    gptr<InnerField0x100236C2B0> mField0x10;
};

PAINTSPLASH_OFFSET(Obj0236C2B0, mField0x10, 0x10);

static u32 call0236B6D0WithField0x10AndThree_0236C2B0(Obj0236C2B0* self)
{
    PAINTSPLASH_FUNC(0x0236C2B0, u32, self);
    return gabi::call<u32>(0x0236B6D0, self->mField0x10.get(), 3u);
}

VERIFY(0x0236C2B0, call0236B6D0WithField0x10AndThree_0236C2B0);
