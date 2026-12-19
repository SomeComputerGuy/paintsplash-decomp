#include "paintsplash.h"
#include "Class_02290EF4.h"

static u32 maskedCountFromRange_02290EF4(Class_02290EF4* self)
{
    PAINTSPLASH_FUNC(0x02290EF4, u32, self);
    u32 value = self->field_0x4;
    if (value != 0u) value = (u32)(((s32)(self->field_0x8 - value)) >> 3);
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02290EF4, maskedCountFromRange_02290EF4);
