#include "paintsplash.h"
#include "Class_0265E880.h"

static u32 scaledSpan_0265E880(Class_0265E880* self)
{
    PAINTSPLASH_FUNC(0x0265E880, u32, self);
    u32 begin = self->field_0x4;
    s32 span = (s32)(self->field_0x8 - begin);
    s32 high = (s32)(((s64)0x2AAAAAAB * (s64)span) >> 32);
    return begin == 0u ? 0u : (u32)((high >> 1) - (span >> 31));
}

VERIFY(0x0265E880, scaledSpan_0265E880);
