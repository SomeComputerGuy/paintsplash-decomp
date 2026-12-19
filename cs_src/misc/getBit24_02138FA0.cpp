#include "paintsplash.h"
#include "Class_02138FA0.h"

static u32 getBit24_02138FA0(Class_02138FA0* self)
{
    PAINTSPLASH_FUNC(0x02138FA0, u32, self);
    return (self->field_0x1170 >> 24) & 1u;
}

VERIFY(0x02138FA0, getBit24_02138FA0);
