#include "paintsplash.h"

struct Holder023746E4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Holder023746E4, mField0x8, 0x8);

static void clearField0x8_023746E4(Holder023746E4* self)
{
    PAINTSPLASH_FUNC(0x023746E4, void, self);
    self->mField0x8 = 0;
}

VERIFY(0x023746E4, clearField0x8_023746E4);
