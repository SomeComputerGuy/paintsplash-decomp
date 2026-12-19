#include "paintsplash.h"
#include "Class_025A0920.h"

static u32 getField0x18MinusField0x24_025A0920(Class_025A0920* self)
{
    PAINTSPLASH_FUNC(0x025A0920, u32, self);
    return self->field_0x18 - self->field_0x24;
}

VERIFY(0x025A0920, getField0x18MinusField0x24_025A0920);
