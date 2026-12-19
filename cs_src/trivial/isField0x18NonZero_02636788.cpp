#include "paintsplash.h"
#include "Class_02635B58.h"

static bool isField0x18NonZero_02636788(Class_02635B58* self)
{
    PAINTSPLASH_FUNC(0x02636788, bool, self);
    return self->field_0x18 != 0;
}

VERIFY(0x02636788, isField0x18NonZero_02636788);
