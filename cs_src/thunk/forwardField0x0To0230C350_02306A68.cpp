#include "paintsplash.h"

struct Obj02306A68 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj02306A68, mField0x0, 0x0);

static u32 forwardField0x0To0230C350_02306A68(Obj02306A68* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02306A68, u32, self, argument);
    u32 target = self->mField0x0;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x0230C350, target, argument);
}

VERIFY(0x02306A68, forwardField0x0To0230C350_02306A68);
