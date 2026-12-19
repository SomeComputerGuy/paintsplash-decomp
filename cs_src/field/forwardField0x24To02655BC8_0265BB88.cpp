#include "paintsplash.h"
#include "Class_0265BB88.h"

static u32 forwardField0x24To02655BC8_0265BB88(Class_0265BB88* self)
{
    PAINTSPLASH_FUNC(0x0265BB88, u32, self);
    u32 target = self->field_0x24;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x02655BC8, target);
}

VERIFY(0x0265BB88, forwardField0x24To02655BC8_0265BB88);
