#include "paintsplash.h"

struct WordField0x4EC_02257B08 {
    u8 _pad0x4EC[0x4EC];
    be<u32> mField0x4EC;
};

PAINTSPLASH_OFFSET(WordField0x4EC_02257B08, mField0x4EC, 0x4EC);

static u32 getField0x4ECBit27_02257B08(WordField0x4EC_02257B08* self)
{
    PAINTSPLASH_FUNC(0x02257B08, u32, self);
    return ((u32)self->mField0x4EC >> 27) & 1u;
}

VERIFY(0x02257B08, getField0x4ECBit27_02257B08);
