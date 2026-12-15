#include "paintsplash.h"

struct ApplyStore0231F9CC {
    u8 _pad0xB34[0xB34];
    be<u32> mField0xB34;
};

PAINTSPLASH_OFFSET(ApplyStore0231F9CC, mField0xB34, 0xB34);

static u32 applyThenStoreArg_0231F9CC(ApplyStore0231F9CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0231F9CC, u32, self, value);
    u32 result = gabi::call<u32>(0x02265488, self);
    self->mField0xB34 = value;
    return result;
}

VERIFY(0x0231F9CC, applyThenStoreArg_0231F9CC);
