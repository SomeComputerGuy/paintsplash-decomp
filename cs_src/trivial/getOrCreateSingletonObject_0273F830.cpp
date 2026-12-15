#include "paintsplash.h"

static u32 getOrCreateSingletonObject_0273F830()
{
    PAINTSPLASH_FUNC(0x0273F830, u32);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    u32 object = gabi::call<u32>(0x0274E910);
    if (object == 0) {
        object = gabi::call<u32>(0x02413DAC, 4u);
        if (object == 0) {
            return gabi::tail_ptr<u32>(0x0274E968, object);
        }
    }
    gabi::store<u32>(object, gabi::call<u32>(0x02413DAC, 4u));
    gabi::call<void>(0x0273F908);
    return gabi::tail_ptr<u32>(0x0274E968, object);
}

VERIFY(0x0273F830, getOrCreateSingletonObject_0273F830);
