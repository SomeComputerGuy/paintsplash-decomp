#include "paintsplash.h"
#include "Class_022FB108.h"

static u32 checkField0x1CIs2Or3_022FB108(Class_022FB108* self)
{
    PAINTSPLASH_FUNC(0x022FB108, u32, self);
    u32 field0x1C = self->field_0x1C;
    return (field0x1C == 2u || field0x1C == 3u) ? 1u : 0u;
}

VERIFY(0x022FB108, checkField0x1CIs2Or3_022FB108);
