#include "paintsplash.h"

struct Next02234D8C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Inner02234D8C {
    u8 _pad0x2B8[0x2B8];
    gptr<Next02234D8C> mNext0x2B8;
};

struct Self02234D8C {
    gptr<Inner02234D8C> mInner0x0;
};

PAINTSPLASH_OFFSET(Next02234D8C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Inner02234D8C, mNext0x2B8, 0x2B8);
PAINTSPLASH_OFFSET(Self02234D8C, mInner0x0, 0x0);

static u32 getLinkedField_02234D8C(Self02234D8C* self)
{
    PAINTSPLASH_FUNC(0x02234D8C, u32, self);
    Next02234D8C* next = self->mInner0x0->mNext0x2B8.get();
    u32 picked = (u32)next->mField0x10 != 0u ? gabi::ea(next) : 0u;
    u32 result = gabi::call<u32>(0x02339C60, picked, 0x100289C0u, 0u);
    return gabi::load<u32>(result);
}

VERIFY(0x02234D8C, getLinkedField_02234D8C);
