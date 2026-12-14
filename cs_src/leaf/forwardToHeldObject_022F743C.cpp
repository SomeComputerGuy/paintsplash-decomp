#include "paintsplash.h"

PAINTSPLASH_OPAQUE(HeldObject022F743C);

struct Object022F743C {
    gptr<HeldObject022F743C> mHeld0x0;
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Object022F743C, mHeld0x0, 0x0);
PAINTSPLASH_OFFSET(Object022F743C, mField0x4, 0x4);

static void forwardToHeldObject_022F743C(Object022F743C* self)
{
    PAINTSPLASH_FUNC(0x022F743C, void, self);
    if ((u32)self->mField0x4 == 0u) return;
    gabi::call<void>(0x022F7420, self->mHeld0x0.get());
}

VERIFY(0x022F743C, forwardToHeldObject_022F743C);
