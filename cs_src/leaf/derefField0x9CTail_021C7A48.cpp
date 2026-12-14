#include "paintsplash.h"

struct Obj021C7A48 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Obj021C7A48, mField0x9C, 0x9C);

static u32 forwardField0x9CTo02358538_021C7A48(Obj021C7A48* self, u32 argument, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x021C7A48, u32, self, argument, floatArgument);
    u32 target = self->mField0x9C;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x02358538, target, argument, floatArgument);
}

VERIFY(0x021C7A48, forwardField0x9CTo02358538_021C7A48);
