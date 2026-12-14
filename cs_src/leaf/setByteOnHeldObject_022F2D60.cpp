#include "paintsplash.h"

struct ByteHolder022F2D60 {
    u8 _pad0x70[0x70];
    be<u8> mField0x70;
};

struct Object022F2D60 {
    gptr<ByteHolder022F2D60> mHeld0x0;
};

PAINTSPLASH_OFFSET(ByteHolder022F2D60, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object022F2D60, mHeld0x0, 0x0);

static void setByteOnHeldObject_022F2D60(Object022F2D60* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F2D60, void, self, value);
    if (!self->mHeld0x0.get()) return;
    self->mHeld0x0->mField0x70 = (u8)value;
}

VERIFY(0x022F2D60, setByteOnHeldObject_022F2D60);
