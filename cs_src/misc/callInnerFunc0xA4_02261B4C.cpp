#include "paintsplash.h"

struct Inner02261B4C {
    u8 _pad0xA4[0xA4];
    be<u32> mFunc0xA4;
};

struct Self02261B4C {
    u8 _pad0x520[0x520];
    be<u32> mFlags0x520;
    u8 _pad0x974[0x450];
    gptr<Inner02261B4C> mInner0x974;
};

PAINTSPLASH_OFFSET(Inner02261B4C, mFunc0xA4, 0xA4);
PAINTSPLASH_OFFSET(Self02261B4C, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(Self02261B4C, mInner0x974, 0x974);

static void callInnerFunc0xA4_02261B4C(Self02261B4C* self)
{
    PAINTSPLASH_FUNC(0x02261B4C, void, self);
    Inner02261B4C* inner = self->mInner0x974;
    gabi::call_ptr<void>(inner->mFunc0xA4, self);
    self->mFlags0x520 = self->mFlags0x520.get() | 0x00C00000u;
}

VERIFY(0x02261B4C, callInnerFunc0xA4_02261B4C);
