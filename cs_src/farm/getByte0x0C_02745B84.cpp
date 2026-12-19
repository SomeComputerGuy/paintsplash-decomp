#include "paintsplash.h"
#include "Class_02745B84.h"

static u32 getByte0x0C_02745B84(Class_02745B84* self)
{
    PAINTSPLASH_FUNC(0x02745B84, u32, self);
    return self->field_0xC;
}

VERIFY(0x02745B84, getByte0x0C_02745B84);
