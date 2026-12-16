#include "paintsplash.h"

struct Clearable02174CAC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Clearable02174CAC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Clearable02174CAC, mField0x14, 0x14);

static u32 clearFieldsAfterCall02174CAC(Clearable02174CAC* self)
{
    PAINTSPLASH_FUNC(0x02174CAC, u32, self);
    u32 result = gabi::call<u32>(0x021302F0, self);
    self->mField0x10 = 0, self->mField0x14 = 0;
    return result;
}

VERIFY(0x02174CAC, clearFieldsAfterCall02174CAC);
