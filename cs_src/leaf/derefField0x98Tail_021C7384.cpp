#include "paintsplash.h"
#include "Class_100217F8.h"

static u32 forwardField0x98To021C897C_021C7384(Class_100217F8* self)
{
    PAINTSPLASH_FUNC(0x021C7384, u32, self);
    u32 target = self->field_0x98;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x021C897C, target);
}

VERIFY(0x021C7384, forwardField0x98To021C897C_021C7384);
