#include "paintsplash.h"
#include "Class_0237CC20.h"

static u32 getField0x24Plus0x3C_0237CA8C(Class_0237CC20* self)
{
    PAINTSPLASH_FUNC(0x0237CA8C, u32, self);
    return self->field_0x24 + 0x3Cu;
}
VERIFY(0x0237CA8C, getField0x24Plus0x3C_0237CA8C);
