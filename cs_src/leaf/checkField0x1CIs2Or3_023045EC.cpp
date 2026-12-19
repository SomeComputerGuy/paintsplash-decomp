#include "paintsplash.h"
#include "Class_023045EC.h"

static u32 checkField0x1CIs2Or3_023045EC(Class_023045EC* self)
{
    PAINTSPLASH_FUNC(0x023045EC, u32, self);
    u32 field0x1C = self->field_0x1C;
    return (field0x1C == 2u || field0x1C == 3u) ? 1u : 0u;
}

VERIFY(0x023045EC, checkField0x1CIs2Or3_023045EC);
