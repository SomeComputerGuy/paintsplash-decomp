#include "paintsplash.h"
#include "Class_0226EE98.h"

static u32 isField0x0NonZero_0226EE98(Class_0226EE98* self)
{
    PAINTSPLASH_FUNC(0x0226EE98, u32, self);
    u32 field0x0 = self->field_0x0;
    return field0x0 != 0u ? 1u : 0u;
}

VERIFY(0x0226EE98, isField0x0NonZero_0226EE98);
