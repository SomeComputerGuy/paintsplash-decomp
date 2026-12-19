#include "paintsplash.h"
#include "Class_022F2A18.h"

static u32 testFieldEqualsOrMask_022F2A18(Class_022F2A18* self)
{
    PAINTSPLASH_FUNC(0x022F2A18, u32, self);
    u32 value = (u32)self->field_0x1C ^ 1u;
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022F2A18, testFieldEqualsOrMask_022F2A18);
