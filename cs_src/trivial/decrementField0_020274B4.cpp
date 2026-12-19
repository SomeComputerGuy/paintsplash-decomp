#include "paintsplash.h"
#include "Class_020274B4.h"

static u32 decrementField0_020274B4(Class_020274B4* self)
{
    PAINTSPLASH_FUNC(0x020274B4, u32, self);
    self->field_0x0 -= 1;
    return self->field_0x0;
}

VERIFY(0x020274B4, decrementField0_020274B4);
