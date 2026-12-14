#include "paintsplash.h"

struct Owner0218B158 {
    u8 _pad0x8D9[0x8D9];
    be<u8> mField0x8D9;
    u8 _pad0x1F41[0x1667];
    be<u8> mField0x1F41;
};

PAINTSPLASH_OFFSET(Owner0218B158, mField0x8D9, 0x8D9);
PAINTSPLASH_OFFSET(Owner0218B158, mField0x1F41, 0x1F41);

static void setFields0x8D9And0x1F41To0_0218B158(Owner0218B158* self)
{
    PAINTSPLASH_FUNC(0x0218B158, void, self);
    self->mField0x1F41 = self->mField0x8D9 = 0;
}

VERIFY(0x0218B158, setFields0x8D9And0x1F41To0_0218B158);
