#include "paintsplash.h"
#include "Class_0237CAE4.h"

static u32 getFieldPlus3C_0237CAE4(Class_0237CAE4* self)
{
    PAINTSPLASH_FUNC(0x0237CAE4, u32, self);
    return self->field_0x2C + 0x3Cu;
}

VERIFY(0x0237CAE4, getFieldPlus3C_0237CAE4);
