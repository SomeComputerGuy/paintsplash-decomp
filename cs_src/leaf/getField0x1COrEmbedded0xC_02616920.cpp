#include "paintsplash.h"
#include "Class_02616920.h"

static u32 getField0x1COrEmbedded0xC_02616920(Class_02616920* self)
{
    PAINTSPLASH_FUNC(0x02616920, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02616920, getField0x1COrEmbedded0xC_02616920);
