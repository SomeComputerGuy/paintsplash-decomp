#include "paintsplash.h"

struct Inner0222E35C {
    u8 _pad0x8[0x8];
    be<u32> mId0x8;
};

struct Outer0222E35C {
    gptr<Inner0222E35C> mInner0x0;
    be<u32> mId0x4;
};

PAINTSPLASH_OFFSET(Inner0222E35C, mId0x8, 0x8);
PAINTSPLASH_OFFSET(Outer0222E35C, mId0x4, 0x4);

static void applyValuesIfIdMatches_0222E35C(Outer0222E35C* self, void* values)
{
    PAINTSPLASH_FUNC(0x0222E35C, void, self, values);
    Inner0222E35C* inner = self->mInner0x0;
    if (!inner || inner->mId0x8 != self->mId0x4) {
        return;
    }
    gabi::call<void>(0x0222B3D8, inner, values);
}

VERIFY(0x0222E35C, applyValuesIfIdMatches_0222E35C);
