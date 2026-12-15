#include "paintsplash.h"

struct Object0226085C {
    u8 _pad0x55C[0x55C];
    be<u32> mField0x55C;
    be<u32> mField0x560;
    u8 _pad0x564[0x1];
    be<u8> mField0x565;
};

PAINTSPLASH_OFFSET(Object0226085C, mField0x55C, 0x55C);
PAINTSPLASH_OFFSET(Object0226085C, mField0x560, 0x560);
PAINTSPLASH_OFFSET(Object0226085C, mField0x565, 0x565);

static u32 testAndMarkObject_0226085C(Object0226085C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0226085C, u32, self, arg4, arg5);
    if (gabi::call<u32>(0x02260694, self, arg4, arg5) == 0) return 0u;
    if (self->mField0x560 == self->mField0x55C) return 0u;
    self->mField0x565 = 1u;
    return 1u;
}

VERIFY(0x0226085C, testAndMarkObject_0226085C);
