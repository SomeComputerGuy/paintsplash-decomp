#include "paintsplash.h"

struct Object022B6B20 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object022B6B20, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object022B6B20, mField0x8, 0x8);

static void clearByteAtField0x0PlusField0x8MinusOne_022B6B20(Object022B6B20* self)
{
    PAINTSPLASH_FUNC(0x022B6B20, void, self);
    u32 base = self->mField0x0.get();
    u32 end = base + self->mField0x8.get();
    gabi::store<u8>(end - 1u, 0u);
}

VERIFY(0x022B6B20, clearByteAtField0x0PlusField0x8MinusOne_022B6B20);
