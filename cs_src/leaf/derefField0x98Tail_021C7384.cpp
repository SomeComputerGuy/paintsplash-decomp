#include "paintsplash.h"

struct Obj021C7384 {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(Obj021C7384, mField0x98, 0x98);

static u32 forwardField0x98To021C897C_021C7384(Obj021C7384* self)
{
    PAINTSPLASH_FUNC(0x021C7384, u32, self);
    u32 target = self->mField0x98;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x021C897C, target);
}

VERIFY(0x021C7384, forwardField0x98To021C897C_021C7384);
