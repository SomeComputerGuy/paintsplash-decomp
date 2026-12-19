#include "paintsplash.h"
#include "Class_026D072C.h"

static u32 getValue0xCIfFlag0x8Set_026D072C(Class_026D072C* self)
{
    PAINTSPLASH_FUNC(0x026D072C, u32, self);
    if ((self->field_0x8 & 1u) == 0u) return 0xFFFFFFFFu;
    return self->field_0xC;
}

VERIFY(0x026D072C, getValue0xCIfFlag0x8Set_026D072C);
