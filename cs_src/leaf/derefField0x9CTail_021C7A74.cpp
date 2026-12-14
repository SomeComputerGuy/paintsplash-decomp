#include "paintsplash.h"

struct Obj021C7A74 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Obj021C7A74, mField0x9C, 0x9C);

static u32 forwardField0x9CTo02358560_021C7A74(Obj021C7A74* self, u32 argument, u32 secondArgument)
{
    PAINTSPLASH_FUNC(0x021C7A74, u32, self, argument, secondArgument);
    u32 target = self->mField0x9C;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x02358560, target, argument, secondArgument);
}

VERIFY(0x021C7A74, forwardField0x9CTo02358560_021C7A74);
