#include "paintsplash.h"
#include "Class_026D11E4.h"

static u32 getValue0x10IfFlag0xCSet_026D11E4(Class_026D11E4* self)
{
    PAINTSPLASH_FUNC(0x026D11E4, u32, self);
    if ((self->field_0xC & 1u) == 0u) return 0u;
    return self->field_0x10;
}

VERIFY(0x026D11E4, getValue0x10IfFlag0xCSet_026D11E4);
