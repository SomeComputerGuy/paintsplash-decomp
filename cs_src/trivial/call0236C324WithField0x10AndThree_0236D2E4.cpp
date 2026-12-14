#include "paintsplash.h"

struct InnerField0x100236D2E4 {
    u8 _opaque;
};

struct Obj0236D2E4 {
    u8 _pad0x10[0x10];
    gptr<InnerField0x100236D2E4> mField0x10;
};

PAINTSPLASH_OFFSET(Obj0236D2E4, mField0x10, 0x10);

static u32 call0236C324WithField0x10AndThree_0236D2E4(Obj0236D2E4* self)
{
    PAINTSPLASH_FUNC(0x0236D2E4, u32, self);
    return gabi::call<u32>(0x0236C324, self->mField0x10.get(), 3u);
}

VERIFY(0x0236D2E4, call0236C324WithField0x10AndThree_0236D2E4);
