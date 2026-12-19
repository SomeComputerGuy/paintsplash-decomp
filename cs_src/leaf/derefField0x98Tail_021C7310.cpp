#include "paintsplash.h"
#include "Class_100217F8.h"

static u32 forwardField0x98To021C890C_021C7310(Class_100217F8* self)
{
    PAINTSPLASH_FUNC(0x021C7310, u32, self);
    u32 target = self->field_0x98;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x021C890C, target);
}

VERIFY(0x021C7310, forwardField0x98To021C890C_021C7310);
