#include "paintsplash.h"
#include "Class_02152814.h"

static u32 maskFromClzOfXoredField0x26C_02152814(Class_02152814* self)
{
    PAINTSPLASH_FUNC(0x02152814, u32, self);
    u32 xored = self->field_0x26C.get() ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02152814, maskFromClzOfXoredField0x26C_02152814);
