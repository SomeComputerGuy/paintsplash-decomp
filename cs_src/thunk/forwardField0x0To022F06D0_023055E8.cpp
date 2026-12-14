#include "paintsplash.h"

struct Obj023055E8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj023055E8, mField0x0, 0x0);

static u32 forwardField0x0To022F06D0_023055E8(Obj023055E8* self)
{
    PAINTSPLASH_FUNC(0x023055E8, u32, self);
    u32 target = self->mField0x0;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022F06D0, target);
}

VERIFY(0x023055E8, forwardField0x0To022F06D0_023055E8);
