#include "paintsplash.h"
#include "Class_02416920.h"

static u32 conditionalCall024162C8_024177DC(Class_02416920* self)
{
    PAINTSPLASH_FUNC(0x024177DC, u32, self);
    u32 value = self->field_0x20;
    if (value == 0)
        return value;
    return gabi::call<u32>(0x024162C8, value);
}

VERIFY(0x024177DC, conditionalCall024162C8_024177DC);
