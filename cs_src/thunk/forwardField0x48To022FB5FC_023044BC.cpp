#include "paintsplash.h"
#include "Class_023044BC.h"

static u32 forwardField0x48To022FB5FC_023044BC(Class_023044BC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023044BC, u32, self, argument);
    u32 target = self->field_0x48;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022FB5FC, target, argument);
}

VERIFY(0x023044BC, forwardField0x48To022FB5FC_023044BC);
