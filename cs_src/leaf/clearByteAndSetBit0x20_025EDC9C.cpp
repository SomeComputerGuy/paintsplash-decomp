#include "paintsplash.h"

struct Linked025EDC9C {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

struct Object025EDC9C {
    u8 _pad0x8[0x8];
    gptr<Linked025EDC9C> mField0x8;
    u8 _pad0x10[0x10 - 0x8 - 4];
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Linked025EDC9C, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Object025EDC9C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object025EDC9C, mField0x10, 0x10);

static void clearByteAndSetBit0x20_025EDC9C(Object025EDC9C* self)
{
    PAINTSPLASH_FUNC(0x025EDC9C, void, self);
    Linked025EDC9C* linked = self->mField0x8; self->mField0x10 = 0;
    if (linked == nullptr)
        return;
    linked->mField0x84 = static_cast<u8>(linked->mField0x84.get() | 0x20u);
}

VERIFY(0x025EDC9C, clearByteAndSetBit0x20_025EDC9C);
