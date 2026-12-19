#include "paintsplash.h"
#include "Class_024367DC.h"

static u32 eitherFlagZero_02436808(Class_024367DC* self)
{
    PAINTSPLASH_FUNC(0x02436808, u32, self);
    if (self->field_0xB8 == 0) {
        return 1u;
    }
    return self->field_0xBA != 0 ? 1u : 0u;
}

VERIFY(0x02436808, eitherFlagZero_02436808);
