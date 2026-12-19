#include "paintsplash.h"
#include "Class_020FE2D8.h"

static u32 checkFlagsClear_020FE2D8(Class_020FE2D8* self)
{
    PAINTSPLASH_FUNC(0x020FE2D8, u32, self);
    if ((self->field_0x10 & 0x20000000u) == 0) {
        return 0;
    }
    if ((self->field_0xC & 0x20000000u) == 0) {
        return 0;
    }
    if ((self->field_0x18 | self->field_0x1C) != 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x020FE2D8, checkFlagsClear_020FE2D8);
