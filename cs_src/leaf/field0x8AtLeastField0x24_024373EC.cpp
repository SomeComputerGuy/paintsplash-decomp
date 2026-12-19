#include "paintsplash.h"
#include "Class_02436E84.h"

static u32 field0x8AtLeastField0x24_024373EC(Class_02436E84* self)
{
    PAINTSPLASH_FUNC(0x024373EC, u32, self);
    return self->field_0x8 >= self->field_0x24 ? 1u : 0u;
}

VERIFY(0x024373EC, field0x8AtLeastField0x24_024373EC);
