#include "paintsplash.h"

struct Subobject023236C4 {
    u8 _opaque;
};

struct Object023236C4 {
    u8 _pad0xC[0xC];
    Subobject023236C4 mSubobject0xC;
};

PAINTSPLASH_OFFSET(Object023236C4, mSubobject0xC, 0xC);

static u32 initSelfAndField0xC_023236C4(Object023236C4* self)
{
    PAINTSPLASH_FUNC(0x023236C4, u32, self);
    gabi::call<void>(0x02323618, self);
    return gabi::call<u32>(0x02251378, &self->mSubobject0xC);
}

VERIFY(0x023236C4, initSelfAndField0xC_023236C4);
