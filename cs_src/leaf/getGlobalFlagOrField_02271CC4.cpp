#include "paintsplash.h"
#include "Class_02271CEC.h"

static u32 getGlobalFlagOrField_02271CC4(Class_02271CEC* self)
{
    PAINTSPLASH_FUNC(0x02271CC4, u32, self);
    if (*gabi::at<be<u8>>(0x100B496Fu) != 0u)
        return 1u;
    return self->field_0x0 != 0u ? 1u : 0u;
}

VERIFY(0x02271CC4, getGlobalFlagOrField_02271CC4);
