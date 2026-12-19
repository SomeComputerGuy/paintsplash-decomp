#include "paintsplash.h"
#include "Class_0263C6D8.h"

static bool isField0x0NonZero_0263C62C(Class_0263C6D8* self)
{
    PAINTSPLASH_FUNC(0x0263C62C, bool, self);
    return self->field_0x0 != 0;
}

VERIFY(0x0263C62C, isField0x0NonZero_0263C62C);
