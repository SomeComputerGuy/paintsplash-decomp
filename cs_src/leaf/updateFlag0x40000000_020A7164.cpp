#include "paintsplash.h"
#include "Class_020A7164.h"

static s32 updateFlag0x40000000_020A7164(Class_020A7164* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020A7164, s32, self, value);
    if ((self->field_0xC & 0x20000000u) == 0) return -1;
    self->field_0xC = (value & 1u) != 0 ? (self->field_0xC | 0x40000000u) : (self->field_0xC & ~0x40000000u);
    return 0;
}

VERIFY(0x020A7164, updateFlag0x40000000_020A7164);
