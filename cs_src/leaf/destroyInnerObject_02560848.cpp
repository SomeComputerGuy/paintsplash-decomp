#include "paintsplash.h"

struct Inner02560848 {
    be<u32> mField0x00;
};

struct Holder02560848 {
    gptr<Inner02560848> mInner0x00;
};

PAINTSPLASH_OFFSET(Inner02560848, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Holder02560848, mInner0x00, 0x00);

static void destroyInnerObject_02560848(Holder02560848* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02560848, void, self, flags);
    if (!self) {
        return;
    }
    Inner02560848* inner = self->mInner0x00;
    if (inner) {
        gabi::call<void>(0x025608B4, inner);
        gabi::call<void>(0x0241406C, inner);
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02560848, destroyInnerObject_02560848);
