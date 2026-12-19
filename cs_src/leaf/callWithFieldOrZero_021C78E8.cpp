#include "paintsplash.h"
#include "Class_021C74B4.h"

static u32 callWithFieldOrZero_021C78E8(Class_021C74B4* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x021C78E8, u32, self, arg4, arg5);
    u32 field = self->mState0x9C;
    if (field == 0) return 0u;
    return gabi::call<u32>(0x023584C0, field, 0u, arg4, arg5);
}

VERIFY(0x021C78E8, callWithFieldOrZero_021C78E8);
