#include "paintsplash.h"
#include "Class_020A6798.h"

static u32 isReady_020A6734(Class_020A6798* self)
{
    PAINTSPLASH_FUNC(0x020A6734, u32, self);
    if (self->field_0x0 != 0) {
        return 0;
    }
    if (self->field_0x4 != 0) {
        return 0;
    }
    if ((self->field_0xC & 0x20000000u) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x020A6734, isReady_020A6734);
