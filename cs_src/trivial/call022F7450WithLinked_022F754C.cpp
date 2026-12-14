#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022F754C);

struct Holder022F754C {
    gptr<Linked022F754C> mLinked0x0;
};

PAINTSPLASH_OFFSET(Holder022F754C, mLinked0x0, 0x0);

static u32 call022F7450WithLinked_022F754C(Holder022F754C* self)
{
    PAINTSPLASH_FUNC(0x022F754C, u32, self);
    Linked022F754C* linked = self->mLinked0x0.get();
    if (!linked)
        return 0;
    return gabi::call<u32>(0x022F7450, linked);
}

VERIFY(0x022F754C, call022F7450WithLinked_022F754C);
