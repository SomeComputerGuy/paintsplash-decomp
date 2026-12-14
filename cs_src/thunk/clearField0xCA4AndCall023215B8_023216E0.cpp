#include "paintsplash.h"

struct Owner023216E0 {
    u8 _pad0xCA4[0xCA4];
    be<u8> mField0xCA4;
};

PAINTSPLASH_OFFSET(Owner023216E0, mField0xCA4, 0xCA4);

static void clearField0xCA4AndCall023215B8_023216E0(Owner023216E0* self)
{
    PAINTSPLASH_FUNC(0x023216E0, void, self);
    self->mField0xCA4 = 0;
    gabi::call<void>(0x023215B8, self);
}

VERIFY(0x023216E0, clearField0xCA4AndCall023215B8_023216E0);
