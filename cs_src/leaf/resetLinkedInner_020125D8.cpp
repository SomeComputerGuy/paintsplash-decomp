#include "paintsplash.h"

struct Inner020125D8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Self020125D8 {
    u8 _pad0x4[0x4];
    gptr<Inner020125D8> mInner0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Inner020125D8, mField0x0, 0);
PAINTSPLASH_OFFSET(Inner020125D8, mField0x4, 4);
PAINTSPLASH_OFFSET(Inner020125D8, mField0x8, 8);
PAINTSPLASH_OFFSET(Self020125D8, mInner0x4, 4);
PAINTSPLASH_OFFSET(Self020125D8, mField0x8, 8);

static void resetLinkedInner_020125D8(Self020125D8* self)
{
    PAINTSPLASH_FUNC(0x020125D8, void, self);
    Inner020125D8* inner = self->mInner0x4.get(); gabi::call<void>(0x02012540, self, inner->mField0x4.get());
    inner = self->mInner0x4.get(), inner->mField0x4 = gabi::ea(inner), self->mField0x8 = 0u, inner = self->mInner0x4.get(), inner->mField0x0 = gabi::ea(inner), inner = self->mInner0x4.get(), inner->mField0x8 = gabi::ea(inner);
}

VERIFY(0x020125D8, resetLinkedInner_020125D8);
