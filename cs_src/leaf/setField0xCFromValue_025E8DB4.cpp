#include "paintsplash.h"

struct Object025E8DB4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object025E8DB4, mField0xC, 0xC);

static void setField0xCFromValue_025E8DB4(Object025E8DB4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025E8DB4, void, self, value);
    self->mField0xC = value == 0 ? 2u : 1u;
}

VERIFY(0x025E8DB4, setField0xCFromValue_025E8DB4);
