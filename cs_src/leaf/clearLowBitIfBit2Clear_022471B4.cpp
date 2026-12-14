#include "paintsplash.h"

struct Object022471B4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object022471B4, mField0x10, 0x10);

static void clearLowBitIfBit2Clear_022471B4(Object022471B4* self)
{
    PAINTSPLASH_FUNC(0x022471B4, void, self);
    if ((self->mField0x10 & 4u) == 0u) self->mField0x10 &= ~1u;
}

VERIFY(0x022471B4, clearLowBitIfBit2Clear_022471B4);
