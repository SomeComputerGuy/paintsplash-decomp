#include "paintsplash.h"

struct Inner025E6B38 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Object025E6B38 {
    u8 _pad0x8[8];
    gptr<Inner025E6B38> mInner;
    u8 _pad0xAC[0xA0];
    be<s32> mIndex0xAC;
};

PAINTSPLASH_OFFSET(Inner025E6B38, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object025E6B38, mInner, 0x8);
PAINTSPLASH_OFFSET(Object025E6B38, mIndex0xAC, 0xAC);

static u32 call235846CWithGlobalWhenIndexIs23_025E6B38(Object025E6B38* self)
{
    PAINTSPLASH_FUNC(0x025E6B38, u32, self);
    if (self->mIndex0xAC != 23) return gabi::ea(self); Inner025E6B38* inner = self->mInner;
    if (inner == nullptr) return gabi::ea(self);
    return gabi::call<u32>(0x0235846C, inner->mField0x78.get(), 0u, 0x1008A774u, 4u);
}

VERIFY(0x025E6B38, call235846CWithGlobalWhenIndexIs23_025E6B38);
