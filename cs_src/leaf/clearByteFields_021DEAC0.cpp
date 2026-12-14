#include "paintsplash.h"

struct Object021DEAC0 {
    u8 _pad0x44DF[0x44DF];
    be<u8> mField0x44DF;
    u8 _pad0x5A94[0x5A94 - 0x44E0];
    be<u8> mBytes0x5A94[7];
};

PAINTSPLASH_OFFSET(Object021DEAC0, mField0x44DF, 0x44DF);
PAINTSPLASH_OFFSET(Object021DEAC0, mBytes0x5A94, 0x5A94);

static void clearByteFields_021DEAC0(Object021DEAC0* self)
{
    PAINTSPLASH_FUNC(0x021DEAC0, void, self);
    self->mField0x44DF = 0;
    for (u32 i = 0; i < 7; i++)
        self->mBytes0x5A94[i] = 0;
}

VERIFY(0x021DEAC0, clearByteFields_021DEAC0);
