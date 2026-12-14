#include "paintsplash.h"

struct Inner0222E20C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Outer0222E20C {
    gptr<Inner0222E20C> mInner;
    be<u32> mExpected;
};

PAINTSPLASH_OFFSET(Inner0222E20C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Outer0222E20C, mInner, 0x0);
PAINTSPLASH_OFFSET(Outer0222E20C, mExpected, 0x4);

static u32 forwardIfFieldMatches_0222E20C(Outer0222E20C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0222E20C, u32, self, arg);
    Inner0222E20C* inner = self->mInner.get();
    if (inner == nullptr)
        return 0;
    if (inner->mField0x8 != self->mExpected)
        return 0;
    return gabi::call<u32>(0x0222B5D8, inner, arg);
}

VERIFY(0x0222E20C, forwardIfFieldMatches_0222E20C);
