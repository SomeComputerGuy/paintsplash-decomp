#include "paintsplash.h"
#include "Class_02305460.h"

static u32 forwardField0x0To02304C80_02305514(Class_02305460* self)
{
    PAINTSPLASH_FUNC(0x02305514, u32, self);
    u32 target = self->field_0x0;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x02304C80, target);
}

VERIFY(0x02305514, forwardField0x0To02304C80_02305514);
