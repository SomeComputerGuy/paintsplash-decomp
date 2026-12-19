#include "paintsplash.h"
#include "Class_024177CC.h"

static u32 conditionalCall02416258_024177CC(Class_024177CC* self)
{
    PAINTSPLASH_FUNC(0x024177CC, u32, self);
    u32 value = self->field_0x20;
    if (value == 0)
        return value;
    return gabi::call<u32>(0x02416258, value);
}

VERIFY(0x024177CC, conditionalCall02416258_024177CC);
