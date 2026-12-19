#include "paintsplash.h"
#include "Class_02305460.h"

static u32 forwardField0x0To022F06D0_023055E8(Class_02305460* self)
{
    PAINTSPLASH_FUNC(0x023055E8, u32, self);
    u32 target = self->field_0x0;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022F06D0, target);
}

VERIFY(0x023055E8, forwardField0x0To022F06D0_023055E8);
