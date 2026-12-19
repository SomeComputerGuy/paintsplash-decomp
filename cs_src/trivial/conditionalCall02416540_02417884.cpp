#include "paintsplash.h"
#include "Class_02416920.h"

static u32 conditionalCall02416540_02417884(Class_02416920* self)
{
    PAINTSPLASH_FUNC(0x02417884, u32, self);
    u32 value = self->mChild0x20;
    if (value == 0)
        return value;
    return gabi::call<u32>(0x02416540, value);
}

VERIFY(0x02417884, conditionalCall02416540_02417884);
