#include "paintsplash.h"

struct Object025DA6A8 {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Object025DA6A8, mField0x5C, 0x5C);

static u32 callIfZeroAndFieldEquals_025DA6A8(Object025DA6A8* self, u32 limit)
{
    PAINTSPLASH_FUNC(0x025DA6A8, u32, self, limit);
    u32 result = gabi::call<u32>(0x025D8B7C, self);
    if (result == 0 && self->mField0x5C == limit) {
        gabi::call<void>(0x025DA644, self);
        result = gabi::call<u32>(0x025D9DD4, self);
    }
    return result;
}

VERIFY(0x025DA6A8, callIfZeroAndFieldEquals_025DA6A8);
