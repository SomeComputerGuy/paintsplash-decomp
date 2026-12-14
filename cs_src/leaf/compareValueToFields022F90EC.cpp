#include "paintsplash.h"

struct Holder022F90EC {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x24[0x4];
    be<u32> mField0x28;
    u8 _pad0x2C[0x10];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Holder022F90EC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Holder022F90EC, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Holder022F90EC, mField0x3C, 0x3C);

static u32 compareValueToFields022F90EC(Holder022F90EC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F90EC, u32, self, value);
    if (self->mField0x28 == 0u) {
        return value < self->mField0x20 ? 1u : 0u;
    }
    return value >= self->mField0x3C - self->mField0x20 ? 1u : 0u;
}

VERIFY(0x022F90EC, compareValueToFields022F90EC);
