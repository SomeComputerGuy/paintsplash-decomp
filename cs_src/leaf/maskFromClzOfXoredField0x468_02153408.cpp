#include "paintsplash.h"
#include "Class_02153408.h"

static u32 maskFromClzOfXoredField0x468_02153408(Class_02153408* self)
{
    PAINTSPLASH_FUNC(0x02153408, u32, self);
    u32 xored = self->field_0x468.get() ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02153408, maskFromClzOfXoredField0x468_02153408);
