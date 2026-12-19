#include "paintsplash.h"
#include "Class_026D0710.h"

static u32 getValue0x10IfFlag0xCSet_026D0710(Class_026D0710* self)
{
    PAINTSPLASH_FUNC(0x026D0710, u32, self);
    if ((self->field_0xC & 1u) == 0u) return 0xFFFFFFFFu;
    return self->field_0x10;
}

VERIFY(0x026D0710, getValue0x10IfFlag0xCSet_026D0710);
