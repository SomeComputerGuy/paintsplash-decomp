#include "paintsplash.h"
#include "Class_023044CC.h"

static u32 forwardField0x48To022FB66C_023044CC(Class_023044CC* self, u32 argument4, u32 argument5, u32 argument6)
{
    PAINTSPLASH_FUNC(0x023044CC, u32, self, argument4, argument5, argument6);
    u32 target = self->field_0x48;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022FB66C, target, argument4, argument5, argument6);
}

VERIFY(0x023044CC, forwardField0x48To022FB66C_023044CC);
