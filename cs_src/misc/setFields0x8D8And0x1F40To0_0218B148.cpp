#include "paintsplash.h"

struct Owner0218B148 {
    u8 _pad0x8D8[0x8D8];
    be<u8> mField0x8D8;
    u8 _pad0x1F40[0x1667];
    be<u8> mField0x1F40;
};

PAINTSPLASH_OFFSET(Owner0218B148, mField0x8D8, 0x8D8);
PAINTSPLASH_OFFSET(Owner0218B148, mField0x1F40, 0x1F40);

static void setFields0x8D8And0x1F40To0_0218B148(Owner0218B148* self)
{
    PAINTSPLASH_FUNC(0x0218B148, void, self);
    self->mField0x1F40 = self->mField0x8D8 = 0;
}

VERIFY(0x0218B148, setFields0x8D8And0x1F40To0_0218B148);
