#include "paintsplash.h"

struct Owner0218688C {
    u8 _pad0x8D9[0x8D9];
    be<u8> mField0x8D9;
    u8 _pad0x1F41[0x1667];
    be<u8> mField0x1F41;
};

PAINTSPLASH_OFFSET(Owner0218688C, mField0x8D9, 0x8D9);
PAINTSPLASH_OFFSET(Owner0218688C, mField0x1F41, 0x1F41);

static void setFields0x8D9And0x1F41To1_0218688C(Owner0218688C* self)
{
    PAINTSPLASH_FUNC(0x0218688C, void, self);
    self->mField0x1F41 = self->mField0x8D9 = 1;
}

VERIFY(0x0218688C, setFields0x8D9And0x1F41To1_0218688C);
