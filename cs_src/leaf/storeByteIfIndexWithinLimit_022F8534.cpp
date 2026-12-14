#include "paintsplash.h"

struct Object022F8534 {
    u8 _pad0x40[0x40];
    be<u32> mLimit0x40;
    be<u32> mBuffer0x44;
};

PAINTSPLASH_OFFSET(Object022F8534, mLimit0x40, 0x40);
PAINTSPLASH_OFFSET(Object022F8534, mBuffer0x44, 0x44);

static void storeByteIfIndexWithinLimit_022F8534(Object022F8534* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x022F8534, void, self, index, value);
    u32 buffer = self->mBuffer0x44;
    if (!buffer || index >= self->mLimit0x40) return;
    gabi::store<u8>(buffer + index, (u8)value);
}

VERIFY(0x022F8534, storeByteIfIndexWithinLimit_022F8534);
