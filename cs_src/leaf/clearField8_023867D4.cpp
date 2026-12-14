#include "paintsplash.h"

struct Object023867D4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object023867D4, mField0x8, 0x8);

static void clearField8_023867D4(Object023867D4* self)
{
    PAINTSPLASH_FUNC(0x023867D4, void, self);
    self->mField0x8 = 0;
}

VERIFY(0x023867D4, clearField8_023867D4);
