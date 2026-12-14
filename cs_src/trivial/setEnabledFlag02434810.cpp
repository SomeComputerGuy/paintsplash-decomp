#include "paintsplash.h"

struct Object02434810 {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
    u8 _pad0xB4[0x1];
    be<u8> mField0xB5;
};

PAINTSPLASH_OFFSET(Object02434810, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Object02434810, mField0xB5, 0xB5);

static void setEnabledFlag_02434810(Object02434810* self)
{
    PAINTSPLASH_FUNC(0x02434810, void, self);
    if (self->mField0xB0 == 0) return;
    self->mField0xB5 = 1;
}

VERIFY(0x02434810, setEnabledFlag_02434810);
