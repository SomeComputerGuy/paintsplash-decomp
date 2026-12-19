#include "paintsplash.h"
#include "Class_0263B4CC.h"

static u32 decodeMaskFieldBit2_0263B4CC(Class_0263B4CC* self)
{
    PAINTSPLASH_FUNC(0x0263B4CC, u32, self);
    u32 flags = self->field_0x258 ^ 4u;
    u32 count = flags != 0u ? (u32)__builtin_clz(flags) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0263B4CC, decodeMaskFieldBit2_0263B4CC);
