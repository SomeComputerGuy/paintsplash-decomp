#include "paintsplash.h"

struct Inner02008D0C {
    u8 _pad0[4];
    be<u32> mValue;
};

struct Owner02008D0C {
    u8 _pad0[0xC];
    gptr<Inner02008D0C> mInner;
};

PAINTSPLASH_OFFSET(Owner02008D0C, mInner, 0xC);
PAINTSPLASH_OFFSET(Inner02008D0C, mValue, 4);

static void forwardInnerMinus1_02008D0C(Owner02008D0C* self)
{
    PAINTSPLASH_FUNC(0x02008D0C, void, self);
    gabi::call<void>(0x02008BC8, self, self->mInner->mValue.get() - 1);
}

VERIFY(0x02008D0C, forwardInnerMinus1_02008D0C);
