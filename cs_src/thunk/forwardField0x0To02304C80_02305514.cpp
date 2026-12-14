#include "paintsplash.h"

struct Obj02305514 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj02305514, mField0x0, 0x0);

static u32 forwardField0x0To02304C80_02305514(Obj02305514* self)
{
    PAINTSPLASH_FUNC(0x02305514, u32, self);
    u32 target = self->mField0x0;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x02304C80, target);
}

VERIFY(0x02305514, forwardField0x0To02304C80_02305514);
