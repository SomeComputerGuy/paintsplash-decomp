#include "paintsplash.h"
#include "Class_026E8630.h"

static u32 hasBuffer_026E8630(Class_026E8630* self)
{
    PAINTSPLASH_FUNC(0x026E8630, u32, self);
    if (!self->field_0x90 || !self->field_0x94) return 0;
    return 1;
}

VERIFY(0x026E8630, hasBuffer_026E8630);
