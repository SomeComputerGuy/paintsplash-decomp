#include "paintsplash.h"
#include "Class_02181F18.h"

static u32 getField0x1COrSelfPlus0xC_02181F18(Class_02181F18* self)
{
    PAINTSPLASH_FUNC(0x02181F18, u32, self);
    if (self->field_0x24 >= 0x10u) return self->field_0x1C;
    return gabi::ea(self) + 0xCu;
}

VERIFY(0x02181F18, getField0x1COrSelfPlus0xC_02181F18);
