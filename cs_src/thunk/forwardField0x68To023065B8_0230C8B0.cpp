#include "paintsplash.h"
#include "Class_0230C8B0.h"

static u32 forwardField0x68To023065B8_0230C8B0(Class_0230C8B0* self)
{
    PAINTSPLASH_FUNC(0x0230C8B0, u32, self);
    u32 target = self->field_0x68;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x023065B8, target);
}

VERIFY(0x0230C8B0, forwardField0x68To023065B8_0230C8B0);
