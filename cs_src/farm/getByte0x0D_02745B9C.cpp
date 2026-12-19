#include "paintsplash.h"
#include "Class_02745B9C.h"

static u32 getByte0x0D_02745B9C(Class_02745B9C* self)
{
    PAINTSPLASH_FUNC(0x02745B9C, u32, self);
    return self->field_0xD;
}

VERIFY(0x02745B9C, getByte0x0D_02745B9C);
