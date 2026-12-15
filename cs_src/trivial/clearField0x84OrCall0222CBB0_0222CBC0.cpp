#include "paintsplash.h"

struct Object0222CBC0 {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

PAINTSPLASH_OFFSET(Object0222CBC0, mField0x84, 0x84);

static void clearField0x84OrCall0222CBB0_0222CBC0(Object0222CBC0* self)
{
    PAINTSPLASH_FUNC(0x0222CBC0, void, self);
    if (self->mField0x84 == 0)
        gabi::call<void>(0x0222CBB0, self);
    else
        self->mField0x84 = 0;
}

VERIFY(0x0222CBC0, clearField0x84OrCall0222CBB0_0222CBC0);
