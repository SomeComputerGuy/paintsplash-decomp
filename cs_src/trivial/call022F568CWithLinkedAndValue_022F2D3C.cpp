#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022F2D3C);

struct Holder022F2D3C {
    gptr<Linked022F2D3C> mLinked0x0;
};

PAINTSPLASH_OFFSET(Holder022F2D3C, mLinked0x0, 0x0);

static void call022F568CWithLinkedAndValue_022F2D3C(Holder022F2D3C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022F2D3C, void, self, value);
    Linked022F2D3C* linked = self->mLinked0x0.get();
    if (!linked)
        return;
    gabi::call<void>(0x022F568C, linked, value);
}

VERIFY(0x022F2D3C, call022F568CWithLinkedAndValue_022F2D3C);
