#include "paintsplash.h"

struct Inner02008C98 {
    u8 _pad0[4];
    be<u32> mValue;
};

struct Owner02008C98 {
    u8 _pad0[0xC];
    gptr<Inner02008C98> mInner;
};

PAINTSPLASH_OFFSET(Owner02008C98, mInner, 0xC);
PAINTSPLASH_OFFSET(Inner02008C98, mValue, 4);

static void forwardInner_02008C98(Owner02008C98* self, u32 other)
{
    PAINTSPLASH_FUNC(0x02008C98, void, self, other);
    gabi::call<void>(0x02008A8C, self, self->mInner->mValue.get(), other);
}

VERIFY(0x02008C98, forwardInner_02008C98);
