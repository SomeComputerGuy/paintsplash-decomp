#include "paintsplash.h"

struct Obj02152814 {
    u8 _pad0x26C[0x26C];
    be<u32> mField0x26C;
};

PAINTSPLASH_OFFSET(Obj02152814, mField0x26C, 0x26C);

static u32 maskFromClzOfXoredField0x26C_02152814(Obj02152814* self)
{
    PAINTSPLASH_FUNC(0x02152814, u32, self);
    u32 xored = self->mField0x26C.get() ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02152814, maskFromClzOfXoredField0x26C_02152814);
