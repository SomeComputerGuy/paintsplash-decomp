#include "paintsplash.h"

struct Inner022E8F6C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Object022E8F6C {
    u8 _pad0xF48[0xF48];
    gptr<Inner022E8F6C> mInner0xF48;
    be<u32> mLimit0xF4C;
};

PAINTSPLASH_OFFSET(Inner022E8F6C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object022E8F6C, mInner0xF48, 0xF48);
PAINTSPLASH_OFFSET(Object022E8F6C, mLimit0xF4C, 0xF4C);

static void callHandlerIfInnerFieldEqualsLimit_022E8F6C(Object022E8F6C* self)
{
    PAINTSPLASH_FUNC(0x022E8F6C, void, self);
    Inner022E8F6C* inner = self->mInner0xF48.get();
    if (inner == nullptr) {
        return;
    }
    if (inner->mField0x8 != self->mLimit0xF4C) {
        return;
    }
    gabi::tail_ptr<void>(0x0222E6F4, gabi::at<Inner022E8F6C>(gabi::ea(self) + 0xF48u), 0u);
}

VERIFY(0x022E8F6C, callHandlerIfInnerFieldEqualsLimit_022E8F6C);
