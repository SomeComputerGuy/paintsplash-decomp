#include "paintsplash.h"
#include "Class_02655BD0.h"

static u32 isField0x48FiveOrSix_02655BD0(Class_02655BD0* self)
{
    PAINTSPLASH_FUNC(0x02655BD0, u32, self);
    return self->field_0x48 == 5u || self->field_0x48 == 6u ? 1u : 0u;
}

VERIFY(0x02655BD0, isField0x48FiveOrSix_02655BD0);
