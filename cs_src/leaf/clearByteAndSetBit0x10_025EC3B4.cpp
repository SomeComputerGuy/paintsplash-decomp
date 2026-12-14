#include "paintsplash.h"

struct Linked025EC3B4 {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

struct Object025EC3B4 {
    u8 _pad0x8[0x8];
    gptr<Linked025EC3B4> mField0x8;
    u8 _pad0x10[0x10 - 0x8 - 4];
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Linked025EC3B4, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Object025EC3B4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object025EC3B4, mField0x10, 0x10);

static void clearByteAndSetBit0x10_025EC3B4(Object025EC3B4* self)
{
    PAINTSPLASH_FUNC(0x025EC3B4, void, self);
    Linked025EC3B4* linked = self->mField0x8; self->mField0x10 = 0;
    if (linked == nullptr)
        return;
    linked->mField0x84 = static_cast<u8>(linked->mField0x84.get() | 0x10u);
}

VERIFY(0x025EC3B4, clearByteAndSetBit0x10_025EC3B4);
