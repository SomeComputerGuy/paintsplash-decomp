#include "paintsplash.h"

struct ByteHolder022F2D4C {
    u8 _pad0x71[0x71];
    be<u8> mField0x71;
};

struct Object022F2D4C {
    gptr<ByteHolder022F2D4C> mHeld0x0;
};

PAINTSPLASH_OFFSET(ByteHolder022F2D4C, mField0x71, 0x71);
PAINTSPLASH_OFFSET(Object022F2D4C, mHeld0x0, 0x0);

static void setByteOnHeldObject_022F2D4C(Object022F2D4C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F2D4C, void, self, value);
    if (!self->mHeld0x0.get()) return;
    self->mHeld0x0->mField0x71 = (u8)value;
}

VERIFY(0x022F2D4C, setByteOnHeldObject_022F2D4C);
