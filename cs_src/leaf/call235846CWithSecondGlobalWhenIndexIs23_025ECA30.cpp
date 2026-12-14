#include "paintsplash.h"

struct Inner025ECA30 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Object025ECA30 {
    u8 _pad0x8[8];
    gptr<Inner025ECA30> mInner;
    u8 _pad0xAC[0xA0];
    be<s32> mIndex0xAC;
};

PAINTSPLASH_OFFSET(Inner025ECA30, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object025ECA30, mInner, 0x8);
PAINTSPLASH_OFFSET(Object025ECA30, mIndex0xAC, 0xAC);

static u32 call235846CWithSecondGlobalWhenIndexIs23_025ECA30(Object025ECA30* self)
{
    PAINTSPLASH_FUNC(0x025ECA30, u32, self);
    if (self->mIndex0xAC != 23) return gabi::ea(self); Inner025ECA30* inner = self->mInner;
    if (inner == nullptr) return gabi::ea(self);
    return gabi::call<u32>(0x0235846C, inner->mField0x78.get(), 0u, 0x1008AB04u, 4u);
}

VERIFY(0x025ECA30, call235846CWithSecondGlobalWhenIndexIs23_025ECA30);
