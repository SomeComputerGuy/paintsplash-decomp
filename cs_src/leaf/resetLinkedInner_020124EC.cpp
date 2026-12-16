#include "paintsplash.h"

struct Inner020124EC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Self020124EC {
    u8 _pad0x4[0x4];
    gptr<Inner020124EC> mInner0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Inner020124EC, mField0x0, 0);
PAINTSPLASH_OFFSET(Inner020124EC, mField0x4, 4);
PAINTSPLASH_OFFSET(Inner020124EC, mField0x8, 8);
PAINTSPLASH_OFFSET(Self020124EC, mInner0x4, 4);
PAINTSPLASH_OFFSET(Self020124EC, mField0x8, 8);

static void resetLinkedInner_020124EC(Self020124EC* self)
{
    PAINTSPLASH_FUNC(0x020124EC, void, self);
    Inner020124EC* inner = self->mInner0x4.get(); gabi::call<void>(0x02012458, self, inner->mField0x4.get());
    inner = self->mInner0x4.get(), inner->mField0x4 = gabi::ea(inner), self->mField0x8 = 0u, inner = self->mInner0x4.get(), inner->mField0x0 = gabi::ea(inner), inner = self->mInner0x4.get(), inner->mField0x8 = gabi::ea(inner);
}

VERIFY(0x020124EC, resetLinkedInner_020124EC);
