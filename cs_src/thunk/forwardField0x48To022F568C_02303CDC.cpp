#include "paintsplash.h"
#include "Class_02303CDC.h"

static u32 forwardField0x48To022F568C_02303CDC(Class_02303CDC* self, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x02303CDC, u32, self, floatArgument);
    u32 target = self->field_0x48;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022F568C, target, floatArgument);
}

VERIFY(0x02303CDC, forwardField0x48To022F568C_02303CDC);
