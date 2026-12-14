#include "paintsplash.h"

struct Object021C78E8 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Object021C78E8, mField0x9C, 0x9C);

static u32 callWithFieldOrZero_021C78E8(Object021C78E8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x021C78E8, u32, self, arg4, arg5);
    u32 field = self->mField0x9C;
    if (field == 0) return 0u;
    return gabi::call<u32>(0x023584C0, field, 0u, arg4, arg5);
}

VERIFY(0x021C78E8, callWithFieldOrZero_021C78E8);
