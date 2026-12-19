#include "paintsplash.h"
#include "Class_0237CA98.h"

static u32 getField0x30Plus0x3C_0237CA98(Class_0237CA98* self)
{
    PAINTSPLASH_FUNC(0x0237CA98, u32, self);
    return self->field_0x30 + 0x3Cu;
}
VERIFY(0x0237CA98, getField0x30Plus0x3C_0237CA98);
