#include "paintsplash.h"
#include "Class_02016390.h"

static u32 fieldTail_02016390(Class_02016390* self)
{
    PAINTSPLASH_FUNC(0x02016390, u32, self);
    u32 value = self->field_0x4C;
    if (value == 0) {
        return value;
    }
    return gabi::call<u32>(0x0274983C, value);
}

VERIFY(0x02016390, fieldTail_02016390);
