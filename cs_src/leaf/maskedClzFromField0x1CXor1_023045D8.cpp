#include "paintsplash.h"

struct Object023045D8 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object023045D8, mField0x1C, 0x1C);

static u32 maskedClzFromField0x1CXor1_023045D8(Object023045D8* self)
{
    PAINTSPLASH_FUNC(0x023045D8, u32, self);
    u32 xored = self->mField0x1C ^ 1u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023045D8, maskedClzFromField0x1CXor1_023045D8);
