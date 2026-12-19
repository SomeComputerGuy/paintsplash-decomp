#include "paintsplash.h"
#include "Class_020B6740.h"

static u32 testFlagAndField_020B6748(Class_020B6740* self)
{
    PAINTSPLASH_FUNC(0x020B6748, u32, self);
    if ((self->mFlags0x9C & 0x00200000u) == 0 || (s32)self->field_0x18 != 0) return 0;
    return 1;
}

VERIFY(0x020B6748, testFlagAndField_020B6748);
