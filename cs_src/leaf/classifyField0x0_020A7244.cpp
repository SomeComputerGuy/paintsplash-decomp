#include "paintsplash.h"
#include "Class_020A7244.h"

static u32 classifyField0x0_020A7244(Class_020A7244* self)
{
    PAINTSPLASH_FUNC(0x020A7244, u32, self);
    u32 value = self->field_0x0.get();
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
