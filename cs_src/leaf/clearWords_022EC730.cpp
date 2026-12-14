#include "paintsplash.h"

struct ClearWords022EC730 {
    u8 _pad0xB8[0xB8];
    be<u32> mValues[6];
};

PAINTSPLASH_OFFSET(ClearWords022EC730, mValues, 0xB8);

static void clearWords_022EC730(ClearWords022EC730* self)
{
    PAINTSPLASH_FUNC(0x022EC730, void, self);
    for (u32 i = 0; i < 6; i++)
        self->mValues[i] = 0;
}

VERIFY(0x022EC730, clearWords_022EC730);
