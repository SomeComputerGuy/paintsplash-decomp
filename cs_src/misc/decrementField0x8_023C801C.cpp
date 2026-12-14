#include "paintsplash.h"

struct Object023C801C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object023C801C, mField0x8, 0x8);

static void decrementField0x8_023C801C(Object023C801C* self)
{
    PAINTSPLASH_FUNC(0x023C801C, void, self);
    self->mField0x8 = self->mField0x8 - 1;
}

VERIFY(0x023C801C, decrementField0x8_023C801C);
