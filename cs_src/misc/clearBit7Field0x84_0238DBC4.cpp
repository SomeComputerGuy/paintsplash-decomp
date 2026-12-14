#include "paintsplash.h"

struct Self0238DBC4 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Self0238DBC4, mField0x84, 0x84);

static void clearBit7Field0x84_0238DBC4(Self0238DBC4* self)
{
    PAINTSPLASH_FUNC(0x0238DBC4, void, self);
    self->mField0x84 &= 0xFFFFFF7Fu;
}

VERIFY(0x0238DBC4, clearBit7Field0x84_0238DBC4);
