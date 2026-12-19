#include "paintsplash.h"
#include "Class_02696404.h"

static u32 field0x14MinusField0x10_02696404(Class_02696404* self)
{
    PAINTSPLASH_FUNC(0x02696404, u32, self);
    return self->field_0x14 - self->field_0x10;
}

VERIFY(0x02696404, field0x14MinusField0x10_02696404);
