#include "paintsplash.h"

struct Obj02158C64 {
    u8 _pad0x4A4[0x4A4];
    be<u32> mField0x4A4;
};

PAINTSPLASH_OFFSET(Obj02158C64, mField0x4A4, 0x4A4);

static u32 maskFromClzOfXoredField0x4A4_02158C64(Obj02158C64* self)
{
    PAINTSPLASH_FUNC(0x02158C64, u32, self);
    u32 xored = self->mField0x4A4.get() ^ 7u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02158C64, maskFromClzOfXoredField0x4A4_02158C64);
