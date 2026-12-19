#include "paintsplash.h"
#include "Class_02167038.h"

static u32 leadingZerosMaskedField0x44Xor1_02167038(Class_02167038* self)
{
    PAINTSPLASH_FUNC(0x02167038, u32, self);
    u32 value = self->field_0x44 ^ 0x0001u;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02167038, leadingZerosMaskedField0x44Xor1_02167038);
