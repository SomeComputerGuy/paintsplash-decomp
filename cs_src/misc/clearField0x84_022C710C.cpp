#include "paintsplash.h"

struct Object022C710C {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

PAINTSPLASH_OFFSET(Object022C710C, mField0x84, 0x84);

static void clearField0x84_022C710C(Object022C710C* self)
{
    PAINTSPLASH_FUNC(0x022C710C, void, self);
    self->mField0x84 = 0;
}

VERIFY(0x022C710C, clearField0x84_022C710C);
