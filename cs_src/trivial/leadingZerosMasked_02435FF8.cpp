#include "paintsplash.h"
#include "Class_02435FF8.h"

static u32 leadingZerosMasked_02435FF8(Class_02435FF8* self)
{
    PAINTSPLASH_FUNC(0x02435FF8, u32, self);
    u32 value = self->field_0x234;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02435FF8, leadingZerosMasked_02435FF8);
