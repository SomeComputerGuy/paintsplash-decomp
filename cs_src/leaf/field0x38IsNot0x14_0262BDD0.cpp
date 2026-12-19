#include "paintsplash.h"
#include "Class_0262BDD0.h"

static u32 field0x38IsNot0x14_0262BDD0(Class_0262BDD0* self)
{
    PAINTSPLASH_FUNC(0x0262BDD0, u32, self);
    return (self->field_0x38 ^ 0x14u) != 0u ? 1u : 0u;
}

VERIFY(0x0262BDD0, field0x38IsNot0x14_0262BDD0);
