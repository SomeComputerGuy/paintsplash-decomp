#include "paintsplash.h"
#include "Class_026D0780.h"

static u32 getValue0x8IfFlag0x4Set_026D0780(Class_026D0780* self)
{
    PAINTSPLASH_FUNC(0x026D0780, u32, self);
    if ((self->field_0x4 & 1u) == 0u) return 0xFFFFFFFFu;
    return self->field_0x8;
}

VERIFY(0x026D0780, getValue0x8IfFlag0x4Set_026D0780);
