#include "paintsplash.h"

struct Inner0222E134 {
    u8 _pad0x8[0x8];
    be<u32> mId0x8;
};

struct Outer0222E134 {
    gptr<Inner0222E134> mInner0x0;
    be<u32> mId0x4;
};

PAINTSPLASH_OFFSET(Inner0222E134, mId0x8, 0x8);
PAINTSPLASH_OFFSET(Outer0222E134, mId0x4, 0x4);

static void applyNamedValueIfIdMatches_0222E134(Outer0222E134* self, const char* name)
{
    PAINTSPLASH_FUNC(0x0222E134, void, self, name);
    Inner0222E134* inner = self->mInner0x0;
    if (!inner || inner->mId0x8 != self->mId0x4) {
        return;
    }
    gabi::call<void>(0x0222A7CC, inner, name);
}

VERIFY(0x0222E134, applyNamedValueIfIdMatches_0222E134);
