#include "paintsplash.h"
#include "Class_024534A4.h"

static u32 maskFromClzOfField0x8Xor5_021156D8(Class_024534A4* self)
{
    PAINTSPLASH_FUNC(0x021156D8, u32, self);
    u32 value = self->field_0x8;
    u32 xored = value ^ 5u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x021156D8, maskFromClzOfField0x8Xor5_021156D8);
