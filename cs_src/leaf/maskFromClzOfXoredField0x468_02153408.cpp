#include "paintsplash.h"

struct Obj02153408 {
    u8 _pad0x468[0x468];
    be<u32> mField0x468;
};

PAINTSPLASH_OFFSET(Obj02153408, mField0x468, 0x468);

static u32 maskFromClzOfXoredField0x468_02153408(Obj02153408* self)
{
    PAINTSPLASH_FUNC(0x02153408, u32, self);
    u32 xored = self->mField0x468.get() ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02153408, maskFromClzOfXoredField0x468_02153408);
