#include "paintsplash.h"

struct Inner02113F6C {
    be<u32> mField0x0;
};

struct Object02113F6C {
    gptr<Inner02113F6C> mInner;
};

PAINTSPLASH_OFFSET(Object02113F6C, mInner, 0);

static void clearObject02113F6C(Object02113F6C* self)
{
    PAINTSPLASH_FUNC(0x02113F6C, void, self);
    Inner02113F6C* inner = self->mInner.get();
    if (gabi::call<u32>(0x02113E68u, inner->mField0x0.get() + 0x10u) != 0u) {
        gabi::call<void>(0x02113EA4u, inner->mField0x0.get() + 0x10u);
    }
    gabi::call<void>(0x0241406Cu, inner->mField0x0.get());
    inner->mField0x0 = 0;
}

VERIFY(0x02113F6C, clearObject02113F6C);
