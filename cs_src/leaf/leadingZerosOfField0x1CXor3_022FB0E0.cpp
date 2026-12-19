#include "paintsplash.h"
#include "Class_022FB0E0.h"

static u32 leadingZerosOfField0x1CXor3_022FB0E0(Class_022FB0E0* self)
{
    PAINTSPLASH_FUNC(0x022FB0E0, u32, self);
    u32 value = self->field_0x1C ^ 3u;
    u32 count = value ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022FB0E0, leadingZerosOfField0x1CXor3_022FB0E0);
