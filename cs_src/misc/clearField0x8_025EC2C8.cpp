#include "paintsplash.h"

struct Owner025EC2C8 {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Owner025EC2C8, mField0x8, 0x8);

static void clearField0x8_025EC2C8(Owner025EC2C8* self)
{
    PAINTSPLASH_FUNC(0x025EC2C8, void, self);
    self->mField0x8 = 0;
}

VERIFY(0x025EC2C8, clearField0x8_025EC2C8);
