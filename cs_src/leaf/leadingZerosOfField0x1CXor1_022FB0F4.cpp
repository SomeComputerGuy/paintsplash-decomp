#include "paintsplash.h"
#include "Class_022FB0F4.h"

static u32 leadingZerosOfField0x1CXor1_022FB0F4(Class_022FB0F4* self)
{
    PAINTSPLASH_FUNC(0x022FB0F4, u32, self);
    u32 value = self->field_0x1C ^ 1u;
    u32 count = value ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022FB0F4, leadingZerosOfField0x1CXor1_022FB0F4);
