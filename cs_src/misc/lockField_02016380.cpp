#include "paintsplash.h"
#include "Class_02016380.h"

static s32 lockField_02016380(Class_02016380* self)
{
    PAINTSPLASH_FUNC(0x02016380, s32, self);
    if (self->field_0x4C == 0)
        return 0;
    return gabi::call<s32>(0x02749814, self->field_0x4C.get());
}

VERIFY(0x02016380, lockField_02016380);
