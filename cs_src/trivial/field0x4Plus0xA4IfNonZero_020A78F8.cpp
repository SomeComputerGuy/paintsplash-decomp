#include "paintsplash.h"
#include "Class_020A78F8.h"

static u32 field0x4Plus0xA4IfNonZero_020A78F8(Class_020A78F8* self)
{
    PAINTSPLASH_FUNC(0x020A78F8, u32, self);
    u32 value = self->field_0x4;
    return value ? value + 0xA4u : 0u;
}

VERIFY(0x020A78F8, field0x4Plus0xA4IfNonZero_020A78F8);
