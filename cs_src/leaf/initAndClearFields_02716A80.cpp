#include "paintsplash.h"
#include "Class_100AFB58.h"

static u32 initAndClearFields_02716A80(Class_100AFB58* self)
{
    PAINTSPLASH_FUNC(0x02716A80, u32, self);
    u32 result = gabi::call<u32>(0x02711538, self);
    {
        self->field_0x24 = self->field_0x28 = self->mBuffer0x20 = 0u;
    }
    return result;
}

VERIFY(0x02716A80, initAndClearFields_02716A80);
