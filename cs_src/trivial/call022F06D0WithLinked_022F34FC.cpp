#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022F34FC);

struct Holder022F34FC {
    gptr<Linked022F34FC> mLinked0x0;
};

PAINTSPLASH_OFFSET(Holder022F34FC, mLinked0x0, 0x0);

static u32 call022F06D0WithLinked_022F34FC(Holder022F34FC* self)
{
    PAINTSPLASH_FUNC(0x022F34FC, u32, self);
    Linked022F34FC* linked = self->mLinked0x0.get();
    if (!linked)
        return 0;
    return gabi::call<u32>(0x022F06D0, linked);
}

VERIFY(0x022F34FC, call022F06D0WithLinked_022F34FC);
