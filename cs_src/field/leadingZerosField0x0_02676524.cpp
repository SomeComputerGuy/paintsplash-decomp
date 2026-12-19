#include "paintsplash.h"
#include "Class_02676524.h"

static u32 leadingZerosField0x0_02676524(Class_02676524* self)
{
    PAINTSPLASH_FUNC(0x02676524, u32, self);
    u32 value = self->field_0x0;
    u32 count = value ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02676524, leadingZerosField0x0_02676524);
