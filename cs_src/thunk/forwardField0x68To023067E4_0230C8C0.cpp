#include "paintsplash.h"

struct Obj0230C8C0 {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Obj0230C8C0, mField0x68, 0x68);

static u32 forwardField0x68To023067E4_0230C8C0(Obj0230C8C0* self)
{
    PAINTSPLASH_FUNC(0x0230C8C0, u32, self);
    u32 target = self->mField0x68;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x023067E4, target);
}

VERIFY(0x0230C8C0, forwardField0x68To023067E4_0230C8C0);
