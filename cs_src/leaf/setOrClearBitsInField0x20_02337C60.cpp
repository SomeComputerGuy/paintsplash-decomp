#include "paintsplash.h"

struct Object02337C60 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02337C60, mField0x20, 0x20);

static void setOrClearBitsInField0x20_02337C60(Object02337C60* self, u32 mask, u32 clearBits)
{
    PAINTSPLASH_FUNC(0x02337C60, void, self, mask, clearBits);
    if (clearBits == 0u)
        self->mField0x20 &= ~mask;
    else
        self->mField0x20 |= mask;
}

VERIFY(0x02337C60, setOrClearBitsInField0x20_02337C60);
