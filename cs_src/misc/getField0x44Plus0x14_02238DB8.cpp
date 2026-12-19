#include "paintsplash.h"
#include "Class_10028784.h"

static u32 getField0x44Plus0x14_02238DB8(Class_10028784* self)
{
    PAINTSPLASH_FUNC(0x02238DB8, u32, self);
    return self->field_0x44 + 0x14;
}

VERIFY(0x02238DB8, getField0x44Plus0x14_02238DB8);
