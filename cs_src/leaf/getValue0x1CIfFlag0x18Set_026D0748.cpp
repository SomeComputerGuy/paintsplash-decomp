#include "paintsplash.h"
#include "Class_026D0748.h"

static u32 getValue0x1CIfFlag0x18Set_026D0748(Class_026D0748* self)
{
    PAINTSPLASH_FUNC(0x026D0748, u32, self);
    if ((self->field_0x18 & 1u) == 0u) return 0xFFFFFFFFu;
    return self->field_0x1C;
}

VERIFY(0x026D0748, getValue0x1CIfFlag0x18Set_026D0748);
