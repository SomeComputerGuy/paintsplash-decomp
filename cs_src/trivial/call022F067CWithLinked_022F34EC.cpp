#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022F34EC);

struct Holder022F34EC {
    gptr<Linked022F34EC> mLinked0x0;
};

PAINTSPLASH_OFFSET(Holder022F34EC, mLinked0x0, 0x0);

static u32 call022F067CWithLinked_022F34EC(Holder022F34EC* self)
{
    PAINTSPLASH_FUNC(0x022F34EC, u32, self);
    Linked022F34EC* linked = self->mLinked0x0.get();
    if (!linked)
        return 0;
    return gabi::call<u32>(0x022F067C, linked);
}

VERIFY(0x022F34EC, call022F067CWithLinked_022F34EC);
