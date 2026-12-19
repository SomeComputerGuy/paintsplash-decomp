#include "paintsplash.h"
#include "Class_02416920.h"

static u32 conditionalCall02416558_024177BC(Class_02416920* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x024177BC, u32, self, arg2, arg3);
    u32 value = self->field_0x20;
    if (value == 0)
        return value;
    return gabi::call<u32>(0x02416558, value, arg2, arg3);
}

VERIFY(0x024177BC, conditionalCall02416558_024177BC);
