#include "paintsplash.h"
#include "Class_02403398.h"

static u32 getField0x0Plus0x3C_02403398(Class_02403398* self)
{
    PAINTSPLASH_FUNC(0x02403398, u32, self);
    return self->field_0x0 + 0x3Cu;
}

VERIFY(0x02403398, getField0x0Plus0x3C_02403398);
