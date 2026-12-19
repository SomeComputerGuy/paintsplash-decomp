#include "paintsplash.h"
#include "Class_0215F700.h"

static u32 leadingZerosMaskedField0x26CXor3_0215F700(Class_0215F700* self)
{
    PAINTSPLASH_FUNC(0x0215F700, u32, self);
    u32 value = self->field_0x26C ^ 0x0003u;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0215F700, leadingZerosMaskedField0x26CXor3_0215F700);
