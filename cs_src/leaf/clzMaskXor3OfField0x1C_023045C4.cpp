#include "paintsplash.h"
#include "Class_023045C4.h"

static u32 clzMaskXor3OfField0x1C_023045C4(Class_023045C4* self)
{
    PAINTSPLASH_FUNC(0x023045C4, u32, self);
    u32 xored = self->field_0x1C.get() ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023045C4, clzMaskXor3OfField0x1C_023045C4);
