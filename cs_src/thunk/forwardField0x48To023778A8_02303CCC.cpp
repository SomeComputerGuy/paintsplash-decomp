#include "paintsplash.h"
#include "Class_02303CCC.h"

static u32 forwardField0x48To023778A8_02303CCC(Class_02303CCC* self)
{
    PAINTSPLASH_FUNC(0x02303CCC, u32, self);
    u32 target = self->field_0x48;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x023778A8, target);
}

VERIFY(0x02303CCC, forwardField0x48To023778A8_02303CCC);
