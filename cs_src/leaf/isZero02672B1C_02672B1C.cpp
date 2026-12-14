#include "paintsplash.h"

struct Entry02672B1C {
    u8 _pad0x48[0x48];
    be<u8> mField0x48;
    u8 _pad0x49[0x53];
    be<u32> mField0x9C;
    be<u32> mField0xA0;
};

PAINTSPLASH_OFFSET(Entry02672B1C, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Entry02672B1C, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Entry02672B1C, mField0xA0, 0xA0);
PAINTSPLASH_SIZE(Entry02672B1C, 0xA4);

static u32 isZero02672B1C(Entry02672B1C* self)
{
    PAINTSPLASH_FUNC(0x02672B1C, u32, self);
    if (self->mField0x48 != 0) return 1;
    return (u32)self->mField0xA0 == (u32)self->mField0x9C ? 0 : 1;
}

VERIFY(0x02672B1C, isZero02672B1C);
