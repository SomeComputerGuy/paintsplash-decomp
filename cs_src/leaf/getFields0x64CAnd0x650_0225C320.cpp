#include "paintsplash.h"
#include "Class_0225C320.h"

static Pair32 getFields0x64CAnd0x650_0225C320(Class_0225C320* self)
{
    PAINTSPLASH_FUNC(0x0225C320, Pair32, self);
    return {self->field_0x64C, self->field_0x650};
}

VERIFY(0x0225C320, getFields0x64CAnd0x650_0225C320);
