#include "paintsplash.h"
#include "Class_020F7BF4.h"

static u32 checkStateAlt_020F8968(Class_020F7BF4* self)
{
    PAINTSPLASH_FUNC(0x020F8968, u32, self);
    u32 target = self->field_0x40;
    if (target == 0) {
        return 0;
    }
    if ((gabi::load<u32>(target + 0x9Cu) & 2u) == 0) {
        return 0;
    }
    if ((self->field_0x48 & 0x80000000u) != 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x020F8968, checkStateAlt_020F8968);
