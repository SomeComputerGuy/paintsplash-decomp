#include "paintsplash.h"

struct Inner022B65CC {
    u8 _pad0x0[0x7849];
    be<u8> mField0x7849;
};

struct Object022B65CC {
    u8 _pad0x0[0xB0];
    gptr<Inner022B65CC> mField0xB0;
};

PAINTSPLASH_OFFSET(Inner022B65CC, mField0x7849, 0x7849);
PAINTSPLASH_OFFSET(Object022B65CC, mField0xB0, 0xB0);

static void maybeUpdateLinked_022B65CC(Object022B65CC* self)
{
    PAINTSPLASH_FUNC(0x022B65CC, void, self);
    gabi::call<void>(0x022BEFF4, self->mField0xB0.get());
    if (self->mField0xB0.get()->mField0x7849.get() != 0) {
        gabi::call<void>(0x022BC680, self->mField0xB0.get());
    }
}

VERIFY(0x022B65CC, maybeUpdateLinked_022B65CC);
