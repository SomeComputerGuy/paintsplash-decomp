#include "paintsplash.h"
#include "Class_022594A4.h"

static u32 checkEitherFieldOne_022594A4(Class_022594A4* self)
{
    PAINTSPLASH_FUNC(0x022594A4, u32, self);
    if ((s32)self->field_0x8 == 1) {
        return 1;
    }
    if ((s32)self->field_0x4 == 1) {
        return 1;
    }
    return 0;
}

VERIFY(0x022594A4, checkEitherFieldOne_022594A4);
