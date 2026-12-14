#include "paintsplash.h"

struct Object020A7244 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object020A7244, mField0x0, 0x0);

static u32 classifyField0x0_020A7244(Object020A7244* self)
{
    PAINTSPLASH_FUNC(0x020A7244, u32, self);
    u32 value = self->mField0x0.get();
    if (value < 0x44u) {
        return 0u;
    }
    if (value <= 0x47u) {
        return 1u;
    }
    if (value < 0x4Bu) {
        return 0u;
    }
    if (value <= 0x4Fu) {
        return 1u;
    }
    if (value != 0x5Cu) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x020A7244, classifyField0x0_020A7244);
