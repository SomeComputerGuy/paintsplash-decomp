#include "paintsplash.h"

struct Nested02625008 {
    u8 _pad0x84[0x84];
    be<u8> mFlags0x84;
};

struct Object02625008 {
    gptr<Nested02625008> mNested0x0;
};

PAINTSPLASH_OFFSET(Nested02625008, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(Object02625008, mNested0x0, 0);

static void clearNestedFlagBit0x20At0x84_02625008(Object02625008* self)
{
    PAINTSPLASH_FUNC(0x02625008, void, self);
    self->mNested0x0->mFlags0x84 &= 0xDFu;
}

VERIFY(0x02625008, clearNestedFlagBit0x20At0x84_02625008);
