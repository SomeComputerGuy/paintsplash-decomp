#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022F2D74);

struct Holder022F2D74 {
    gptr<Linked022F2D74> mLinked0x0;
};

PAINTSPLASH_OFFSET(Holder022F2D74, mLinked0x0, 0x0);

static u32 call023778A8WithLinked_022F2D74(Holder022F2D74* self)
{
    PAINTSPLASH_FUNC(0x022F2D74, u32, self);
    Linked022F2D74* linked = self->mLinked0x0.get();
    if (!linked)
        return 0;
    return gabi::call<u32>(0x023778A8, linked);
}

VERIFY(0x022F2D74, call023778A8WithLinked_022F2D74);
