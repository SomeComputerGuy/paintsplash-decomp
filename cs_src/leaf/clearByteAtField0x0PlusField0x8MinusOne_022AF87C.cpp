#include "paintsplash.h"

struct Object022AF87C {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object022AF87C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object022AF87C, mField0x8, 0x8);

static void clearByteAtField0x0PlusField0x8MinusOne_022AF87C(Object022AF87C* self)
{
    PAINTSPLASH_FUNC(0x022AF87C, void, self);
    u32 base = self->mField0x0.get();
    u32 end = base + self->mField0x8.get();
    gabi::store<u8>(end - 1u, 0u);
}

VERIFY(0x022AF87C, clearByteAtField0x0PlusField0x8MinusOne_022AF87C);
