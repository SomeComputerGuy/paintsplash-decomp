#include "paintsplash.h"

struct Inner0222E338 {
    u8 _pad0x8[0x8];
    be<u32> mId0x8;
};

struct Outer0222E338 {
    gptr<Inner0222E338> mInner0x0;
    be<u32> mId0x4;
};

PAINTSPLASH_OFFSET(Inner0222E338, mId0x8, 0x8);
PAINTSPLASH_OFFSET(Outer0222E338, mId0x4, 0x4);

static void applyValuesIfIdMatches_0222E338(Outer0222E338* self, void* values)
{
    PAINTSPLASH_FUNC(0x0222E338, void, self, values);
    Inner0222E338* inner = self->mInner0x0;
    if (!inner || inner->mId0x8 != self->mId0x4) {
        return;
    }
    gabi::call<void>(0x0222B04C, inner, values);
}

VERIFY(0x0222E338, applyValuesIfIdMatches_0222E338);
