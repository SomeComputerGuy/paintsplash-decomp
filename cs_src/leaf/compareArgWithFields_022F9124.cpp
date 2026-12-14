#include "paintsplash.h"

struct Fields022F9124 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    be<u32> mField0x28;
    u8 _pad0x2C[0x10];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Fields022F9124, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Fields022F9124, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Fields022F9124, mField0x3C, 0x3C);

static u32 compareArgWithFields_022F9124(Fields022F9124* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022F9124, u32, self, argument);
    if (self->mField0x28.get() != 0) {
        u32 threshold = self->mField0x3C.get() - self->mField0x24.get();
        return argument >= threshold ? 1u : 0u;
    }
    return argument < self->mField0x24.get() ? 1u : 0u;
}

VERIFY(0x022F9124, compareArgWithFields_022F9124);
