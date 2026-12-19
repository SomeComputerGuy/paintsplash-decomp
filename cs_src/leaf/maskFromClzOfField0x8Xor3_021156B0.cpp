#include "paintsplash.h"
#include "Class_024534A4.h"

static u32 maskFromClzOfField0x8Xor3_021156B0(Class_024534A4* self)
{
    PAINTSPLASH_FUNC(0x021156B0, u32, self);
    u32 value = self->field_0x8;
    u32 xored = value ^ 3u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x021156B0, maskFromClzOfField0x8Xor3_021156B0);
