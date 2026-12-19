#include "paintsplash.h"
#include "Class_021B5890.h"

static u32 isFlag0x2Set_021B5B10(Class_021B5890* self)
{
    PAINTSPLASH_FUNC(0x021B5B10, u32, self);
    return (self->field_0x204 & 0x2u) != 0u ? 1u : 0u;
}

VERIFY(0x021B5B10, isFlag0x2Set_021B5B10);
