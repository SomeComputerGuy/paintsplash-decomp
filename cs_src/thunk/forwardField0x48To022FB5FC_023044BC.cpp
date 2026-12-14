#include "paintsplash.h"

struct Obj023044BC {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Obj023044BC, mField0x48, 0x48);

static u32 forwardField0x48To022FB5FC_023044BC(Obj023044BC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023044BC, u32, self, argument);
    u32 target = self->mField0x48;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022FB5FC, target, argument);
}

VERIFY(0x023044BC, forwardField0x48To022FB5FC_023044BC);
