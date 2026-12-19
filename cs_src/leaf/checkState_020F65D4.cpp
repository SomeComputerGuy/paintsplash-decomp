#include "paintsplash.h"
#include "Class_10012CFC.h"

static u32 checkState_020F65D4(Class_10012CFC* self)
{
    PAINTSPLASH_FUNC(0x020F65D4, u32, self);
    if (self->field_0xB4 == 0) {
        return 1;
    }
    u32 target = self->field_0xA4;
    if (target == 0) {
        return self->field_0xBC;
    }
    if ((gabi::load<u32>(target + 0x9Cu) & 0x400000u) == 0) {
        return self->field_0xBC;
    }
    return 1;
}

VERIFY(0x020F65D4, checkState_020F65D4);
