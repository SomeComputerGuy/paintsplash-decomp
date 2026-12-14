#include "paintsplash.h"

struct Holder022F6B50 {
    be<u8> mByte0x0;
    u8 _pad0x3F[0x3F];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Holder022F6B50, mByte0x0, 0x0);

PAINTSPLASH_OFFSET(Holder022F6B50, mField0x40, 0x40);

static void clearByte0x0AndField0x40_022F6B50(Holder022F6B50* self)
{
    PAINTSPLASH_FUNC(0x022F6B50, void, self);
    self->mByte0x0 = 0; self->mField0x40 = 0;
}

VERIFY(0x022F6B50, clearByte0x0AndField0x40_022F6B50);
