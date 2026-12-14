#include "paintsplash.h"

struct InnerField0x1002370F40 {
    u8 _opaque;
};

struct Obj02370F40 {
    u8 _pad0x10[0x10];
    gptr<InnerField0x1002370F40> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02370F40, mField0x10, 0x10);

static u32 call0236F8DCWithField0x10AndThree_02370F40(Obj02370F40* self)
{
    PAINTSPLASH_FUNC(0x02370F40, u32, self);
    return gabi::call<u32>(0x0236F8DC, self->mField0x10.get(), 3u);
}

VERIFY(0x02370F40, call0236F8DCWithField0x10AndThree_02370F40);
