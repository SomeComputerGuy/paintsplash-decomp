#include "paintsplash.h"
#include "Class_0262503C.h"

static u32 getField0x1COrEmbedded0xC_0262503C(Class_0262503C* self)
{
    PAINTSPLASH_FUNC(0x0262503C, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x0262503C, getField0x1COrEmbedded0xC_0262503C);
