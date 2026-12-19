#include "paintsplash.h"
#include "Class_02603198.h"

static u32 maskFromClzOfField0xC_02603198(Class_02603198* self)
{
    PAINTSPLASH_FUNC(0x02603198, u32, self);
    u32 value = self->field_0xC;
    u32 count = value ? static_cast<u32>(__builtin_clz(value)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02603198, maskFromClzOfField0xC_02603198);
