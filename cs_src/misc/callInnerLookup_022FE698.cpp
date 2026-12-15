#include "paintsplash.h"

struct Inner022FE698 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Mid022FE698 {
    u8 _pad0x2B8[0x2B8];
    gptr<Inner022FE698> mInner;
};

struct Outer022FE698 {
    u8 _pad0x88[0x88];
    gptr<Mid022FE698> mMid;
};

PAINTSPLASH_OFFSET(Inner022FE698, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Mid022FE698, mInner, 0x2B8);
PAINTSPLASH_OFFSET(Outer022FE698, mMid, 0x88);

static u32 callInnerLookup_022FE698(Outer022FE698* self)
{
    PAINTSPLASH_FUNC(0x022FE698, u32, self);
    Inner022FE698* inner = self->mMid->mInner.get();
    u32 arg = inner->mField0x10 != 0 ? gabi::ea(inner) : 0u;
    return gabi::call<u32>(0x02339C60, arg, 0x10035594u, 0u);
}

VERIFY(0x022FE698, callInnerLookup_022FE698);
