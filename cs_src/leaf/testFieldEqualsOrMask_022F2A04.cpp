#include "paintsplash.h"
#include "Class_022F2A04.h"

static u32 testFieldEqualsOrMask_022F2A04(Class_022F2A04* self)
{
    PAINTSPLASH_FUNC(0x022F2A04, u32, self);
    u32 value = (u32)self->field_0x1C ^ 3u;
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022F2A04, testFieldEqualsOrMask_022F2A04);
