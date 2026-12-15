#include "paintsplash.h"

struct OffsetBase0235846C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(OffsetBase0235846C, mField0x0, 0x0);

static u32 lookupWithOffset_0235846C(OffsetBase0235846C* self, u32 argument4, u32 argument5, u32 argument6)
{
    PAINTSPLASH_FUNC(0x0235846C, u32, self, argument4, argument5, argument6);
    u32 offset = ((argument6 << 8) | (argument6 >> 24)) & 0xFFFFFF00u;
    u32 result = gabi::call<u32>(0x023523E4, (u32)self->mField0x0 + offset, argument4, argument5, argument6);
    if (result == 0u) {
        return 0u;
    }
    return (u32)self->mField0x0 + offset;
}

VERIFY(0x0235846C, lookupWithOffset_0235846C);
