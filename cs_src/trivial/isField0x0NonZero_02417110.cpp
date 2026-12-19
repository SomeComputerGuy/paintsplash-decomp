#include "paintsplash.h"
#include "Class_02416920.h"

static u32 isField0x0NonZero_02417110(Class_02416920* self)
{
    PAINTSPLASH_FUNC(0x02417110, u32, self);
    return self->field_0x0 != 0;
}

VERIFY(0x02417110, isField0x0NonZero_02417110);
