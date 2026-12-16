#include "paintsplash.h"

struct Self0215EB74 {
    u8 _pad0x26C[0x26C];
    be<u32> mField0x26C;
};

PAINTSPLASH_OFFSET(Self0215EB74, mField0x26C, 0x26C);

static u32 maskFromClzField026C_Xor3_0215EB74(Self0215EB74* self)
{
    PAINTSPLASH_FUNC(0x0215EB74, u32, self);
    u32 xored = self->mField0x26C ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0215EB74, maskFromClzField026C_Xor3_0215EB74);
