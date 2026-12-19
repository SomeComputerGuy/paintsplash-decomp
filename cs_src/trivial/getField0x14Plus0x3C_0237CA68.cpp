#include "paintsplash.h"
#include "Class_0237CA68.h"

static u32 getField0x14Plus0x3C_0237CA68(Class_0237CA68* self)
{
    PAINTSPLASH_FUNC(0x0237CA68, u32, self);
    return self->field_0x14.get() + 0x3Cu;
}

VERIFY(0x0237CA68, getField0x14Plus0x3C_0237CA68);
