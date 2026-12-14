#include "paintsplash.h"

struct Obj023045C4 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Obj023045C4, mField0x1C, 0x1C);

static u32 clzMaskXor3OfField0x1C_023045C4(Obj023045C4* self)
{
    PAINTSPLASH_FUNC(0x023045C4, u32, self);
    u32 xored = self->mField0x1C.get() ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023045C4, clzMaskXor3OfField0x1C_023045C4);
