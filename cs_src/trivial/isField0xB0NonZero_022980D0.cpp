#include "paintsplash.h"
#include "Class_022980D0.h"

static u32 isField0xB0NonZero_022980D0(Class_022980D0* self)
{
    PAINTSPLASH_FUNC(0x022980D0, u32, self);
    return self->field_0xB0 != 0;
}

VERIFY(0x022980D0, isField0xB0NonZero_022980D0);
