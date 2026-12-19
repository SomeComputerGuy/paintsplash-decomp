#include "paintsplash.h"
#include "Class_02351678.h"

static u32 leadingZerosMasked_02351678(Class_02351678* self)
{
    PAINTSPLASH_FUNC(0x02351678, u32, self);
    u32 value = self->field_0x0;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02351678, leadingZerosMasked_02351678);
