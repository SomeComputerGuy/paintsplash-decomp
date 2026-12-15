#include "paintsplash.h"

struct Inner022FE050 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Mid022FE050 {
    u8 _pad0x2B8[0x2B8];
    gptr<Inner022FE050> mInner;
};

struct Outer022FE050 {
    u8 _pad0x84[0x84];
    gptr<Mid022FE050> mMid;
};

PAINTSPLASH_OFFSET(Inner022FE050, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Mid022FE050, mInner, 0x2B8);
PAINTSPLASH_OFFSET(Outer022FE050, mMid, 0x84);

static u32 callInnerLookup_022FE050(Outer022FE050* self)
{
    PAINTSPLASH_FUNC(0x022FE050, u32, self);
    Inner022FE050* inner = self->mMid->mInner.get();
    u32 arg = inner->mField0x10 != 0 ? gabi::ea(inner) : 0u;
    return gabi::call<u32>(0x02339C60, arg, 0x10035520u, 0u);
}

VERIFY(0x022FE050, callInnerLookup_022FE050);
