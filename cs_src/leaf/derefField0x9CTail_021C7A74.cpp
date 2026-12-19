#include "paintsplash.h"
#include "Class_021C7A74.h"

static u32 forwardField0x9CTo02358560_021C7A74(Class_021C7A74* self, u32 argument, u32 secondArgument)
{
    PAINTSPLASH_FUNC(0x021C7A74, u32, self, argument, secondArgument);
    u32 target = self->field_0x9C;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x02358560, target, argument, secondArgument);
}

VERIFY(0x021C7A74, forwardField0x9CTo02358560_021C7A74);
