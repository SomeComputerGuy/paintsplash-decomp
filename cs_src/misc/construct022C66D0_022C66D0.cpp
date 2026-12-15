#include "paintsplash.h"

struct Inner022C66D0 {
    be<u32> mField0x0;
};

struct Self022C66D0 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
    u8 _pad0x8[0x4];
    Inner022C66D0 mInner0xC;
};

PAINTSPLASH_OFFSET(Self022C66D0, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Self022C66D0, mInner0xC, 0xC);

static void construct022C66D0(Self022C66D0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C66D0, void, self, flags);
    if (self == nullptr) return;
    u32 first = (self->mVtable0x4 = 0x10031580u, gabi::call<u32>(0x022509B8, &self->mInner0xC));
    gabi::call<void>(0x022C116C, first);
    gabi::call<void>(0x022C6654, self);
    gabi::call<void>(0x02250A70, &self->mInner0xC, 2u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022C66D0, construct022C66D0);
