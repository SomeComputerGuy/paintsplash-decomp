#include "paintsplash.h"
#include "Class_024534A4.h"

static u32 maskFromClzOfField0x8Xor1_02115688(Class_024534A4* self)
{
    PAINTSPLASH_FUNC(0x02115688, u32, self);
    u32 value = self->field_0x8;
    u32 xored = value ^ 1u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02115688, maskFromClzOfField0x8Xor1_02115688);
