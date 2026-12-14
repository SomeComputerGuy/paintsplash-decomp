#include "paintsplash.h"

struct InnerField0x1002370F4C {
    u8 _opaque;
};

struct Obj02370F4C {
    u8 _pad0x10[0x10];
    gptr<InnerField0x1002370F4C> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02370F4C, mField0x10, 0x10);

static u32 call0236F92CWithField0x10AndThree_02370F4C(Obj02370F4C* self)
{
    PAINTSPLASH_FUNC(0x02370F4C, u32, self);
    return gabi::call<u32>(0x0236F92C, self->mField0x10.get(), 3u);
}

VERIFY(0x02370F4C, call0236F92CWithField0x10AndThree_02370F4C);
