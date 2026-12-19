#include "paintsplash.h"
#include "Class_026D1CD0.h"

static u32 getByte0xFOr0x40_026D1CD0(Class_026D1CD0* self)
{
    PAINTSPLASH_FUNC(0x026D1CD0, u32, self);
    if ((self->field_0x8 & 1u) == 0u) return 0x40u;
    return self->field_0xF;
}

VERIFY(0x026D1CD0, getByte0xFOr0x40_026D1CD0);
