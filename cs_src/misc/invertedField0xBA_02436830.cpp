#include "paintsplash.h"
#include "Class_024367DC.h"

static u32 invertedField0xBA_02436830(Class_024367DC* self)
{
    PAINTSPLASH_FUNC(0x02436830, u32, self);
    u32 value = self->field_0xBA;
    return value ^ 1u;
}

VERIFY(0x02436830, invertedField0xBA_02436830);
