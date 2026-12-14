#include "paintsplash.h"

struct Object022F8E30 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    be<u32> mField0x20;
    u8 _pad0x24[0x18];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object022F8E30, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object022F8E30, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object022F8E30, mField0x3C, 0x3C);

static void copyFieldToModeFields_022F8E30(Object022F8E30* self)
{
    PAINTSPLASH_FUNC(0x022F8E30, void, self);
    u32 value = self->mField0x3C;
    self->mField0x1C = 3u; self->mField0x20 = value;
}

VERIFY(0x022F8E30, copyFieldToModeFields_022F8E30);
