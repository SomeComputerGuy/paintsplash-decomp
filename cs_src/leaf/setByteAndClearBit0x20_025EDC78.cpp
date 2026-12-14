#include "paintsplash.h"

struct Linked025EDC78 {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

struct Object025EDC78 {
    u8 _pad0x8[0x8];
    gptr<Linked025EDC78> mField0x8;
    u8 _pad0x10[0x10 - 0x8 - 4];
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Linked025EDC78, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Object025EDC78, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object025EDC78, mField0x10, 0x10);

static void setByteAndClearBit0x20_025EDC78(Object025EDC78* self)
{
    PAINTSPLASH_FUNC(0x025EDC78, void, self);
    Linked025EDC78* linked = self->mField0x8; self->mField0x10 = 1;
    if (linked == nullptr)
        return;
    linked->mField0x84 = static_cast<u8>(linked->mField0x84.get() & 0xDFu);
}

VERIFY(0x025EDC78, setByteAndClearBit0x20_025EDC78);
