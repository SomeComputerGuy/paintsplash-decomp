#include "paintsplash.h"
#include "Class_0237CA80.h"

static u32 getField0x20Plus0x3C_0237CA80(Class_0237CA80* self)
{
    PAINTSPLASH_FUNC(0x0237CA80, u32, self);
    return self->field_0x20.get() + 0x3Cu;
}

VERIFY(0x0237CA80, getField0x20Plus0x3C_0237CA80);
