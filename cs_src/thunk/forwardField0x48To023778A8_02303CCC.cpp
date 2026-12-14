#include "paintsplash.h"

struct Obj02303CCC {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Obj02303CCC, mField0x48, 0x48);

static u32 forwardField0x48To023778A8_02303CCC(Obj02303CCC* self)
{
    PAINTSPLASH_FUNC(0x02303CCC, u32, self);
    u32 target = self->mField0x48;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x023778A8, target);
}

VERIFY(0x02303CCC, forwardField0x48To023778A8_02303CCC);
