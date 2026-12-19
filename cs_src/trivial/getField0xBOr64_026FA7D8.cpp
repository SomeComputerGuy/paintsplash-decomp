#include "paintsplash.h"
#include "Class_026FA7D8.h"

static u32 getField0xBOr64_026FA7D8(Class_026FA7D8* self)
{
    PAINTSPLASH_FUNC(0x026FA7D8, u32, self);
    if ((self->field_0x4 & 1u) == 0u) return 0x40u;
    return self->field_0xB;
}

VERIFY(0x026FA7D8, getField0xBOr64_026FA7D8);
