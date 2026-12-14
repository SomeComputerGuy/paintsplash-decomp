#include "paintsplash.h"

struct ClearField0x2COwner023C4844 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(ClearField0x2COwner023C4844, mField0x2C, 0x2C);

static void clearField0x2C_023C4844(ClearField0x2COwner023C4844* self)
{
    PAINTSPLASH_FUNC(0x023C4844, void, self);
    self->mField0x2C = 0;
}

VERIFY(0x023C4844, clearField0x2C_023C4844);
