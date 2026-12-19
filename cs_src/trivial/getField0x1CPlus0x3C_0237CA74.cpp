#include "paintsplash.h"
#include "Class_0237CA74.h"

static u32 getField0x1CPlus0x3C_0237CA74(Class_0237CA74* self)
{
    PAINTSPLASH_FUNC(0x0237CA74, u32, self);
    return self->field_0x1C.get() + 0x3Cu;
}

VERIFY(0x0237CA74, getField0x1CPlus0x3C_0237CA74);
