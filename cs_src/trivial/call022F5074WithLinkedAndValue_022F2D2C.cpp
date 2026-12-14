#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022F2D2C);

struct Holder022F2D2C {
    gptr<Linked022F2D2C> mLinked0x0;
};

PAINTSPLASH_OFFSET(Holder022F2D2C, mLinked0x0, 0x0);

static u32 call022F5074WithLinkedAndValue_022F2D2C(Holder022F2D2C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F2D2C, u32, self, value);
    Linked022F2D2C* linked = self->mLinked0x0.get();
    if (!linked)
        return 0;
    return gabi::call<u32>(0x022F5074, linked, value);
}

VERIFY(0x022F2D2C, call022F5074WithLinkedAndValue_022F2D2C);
