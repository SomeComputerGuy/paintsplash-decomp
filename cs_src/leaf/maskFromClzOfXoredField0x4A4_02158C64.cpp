#include "paintsplash.h"
#include "Class_02158C64.h"

static u32 maskFromClzOfXoredField0x4A4_02158C64(Class_02158C64* self)
{
    PAINTSPLASH_FUNC(0x02158C64, u32, self);
    u32 xored = self->field_0x4A4.get() ^ 7u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02158C64, maskFromClzOfXoredField0x4A4_02158C64);
