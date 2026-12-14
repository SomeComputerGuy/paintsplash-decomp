#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022F73D0);

struct Holder022F73D0 {
    gptr<Linked022F73D0> mLinked0x0;
};

PAINTSPLASH_OFFSET(Holder022F73D0, mLinked0x0, 0x0);

static void call022F70E0WithLinkedAndValue_022F73D0(Holder022F73D0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022F73D0, void, self, value);
    Linked022F73D0* linked = self->mLinked0x0.get();
    if (!linked)
        return;
    gabi::call<void>(0x022F70E0, linked, value);
}

VERIFY(0x022F73D0, call022F70E0WithLinkedAndValue_022F73D0);
