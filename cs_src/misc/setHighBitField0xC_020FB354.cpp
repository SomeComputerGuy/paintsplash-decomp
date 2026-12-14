#include "paintsplash.h"

struct Object020FB354 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object020FB354, mField0xC, 0xC);

static void setHighBitField0xC_020FB354(Object020FB354* self)
{
    PAINTSPLASH_FUNC(0x020FB354, void, self);
    self->mField0xC |= 0x80000000u;
}

VERIFY(0x020FB354, setHighBitField0xC_020FB354);
