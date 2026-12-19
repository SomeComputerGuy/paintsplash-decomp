#include "paintsplash.h"
#include "Class_02745934.h"

static u32 getField0x1COrSelfPlusC_02745934(Class_02745934* self)
{
    PAINTSPLASH_FUNC(0x02745934, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02745934, getField0x1COrSelfPlusC_02745934);
