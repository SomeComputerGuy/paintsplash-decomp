#include "paintsplash.h"

struct Owner02263C50 {
    u8 _pad0x3B8[0x3B8];
    be<u32> mField0x3B8;
};

PAINTSPLASH_OFFSET(Owner02263C50, mField0x3B8, 0x3B8);

static void orField0x3B8WithValue_02263C50(Owner02263C50* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02263C50, void, self, value);
    self->mField0x3B8 = self->mField0x3B8 | value;
}

VERIFY(0x02263C50, orField0x3B8WithValue_02263C50);
