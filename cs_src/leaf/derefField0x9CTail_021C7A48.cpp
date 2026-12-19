#include "paintsplash.h"
#include "Class_021C74B4.h"

static u32 forwardField0x9CTo02358538_021C7A48(Class_021C74B4* self, u32 argument, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x021C7A48, u32, self, argument, floatArgument);
    u32 target = self->field_0x9C;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x02358538, target, argument, floatArgument);
}

VERIFY(0x021C7A48, forwardField0x9CTo02358538_021C7A48);
