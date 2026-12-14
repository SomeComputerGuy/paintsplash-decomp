#include "paintsplash.h"

struct Obj02305504 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj02305504, mField0x0, 0x0);

static u32 forwardField0x0To022F1534_02305504(Obj02305504* self, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x02305504, u32, self, floatArgument);
    u32 target = self->mField0x0;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022F1534, target, floatArgument);
}

VERIFY(0x02305504, forwardField0x0To022F1534_02305504);
