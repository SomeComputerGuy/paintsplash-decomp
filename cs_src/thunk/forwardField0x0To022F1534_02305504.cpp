#include "paintsplash.h"
#include "Class_02305460.h"

static u32 forwardField0x0To022F1534_02305504(Class_02305460* self, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x02305504, u32, self, floatArgument);
    u32 target = self->field_0x0;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022F1534, target, floatArgument);
}

VERIFY(0x02305504, forwardField0x0To022F1534_02305504);
