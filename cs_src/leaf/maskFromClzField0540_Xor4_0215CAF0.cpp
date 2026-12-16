#include "paintsplash.h"

struct Self0215CAF0 {
    u8 _pad0x540[0x540];
    be<u32> mField0x540;
};

PAINTSPLASH_OFFSET(Self0215CAF0, mField0x540, 0x540);

static u32 maskFromClzField0540_Xor4_0215CAF0(Self0215CAF0* self)
{
    PAINTSPLASH_FUNC(0x0215CAF0, u32, self);
    u32 xored = self->mField0x540 ^ 4u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0215CAF0, maskFromClzField0540_Xor4_0215CAF0);
