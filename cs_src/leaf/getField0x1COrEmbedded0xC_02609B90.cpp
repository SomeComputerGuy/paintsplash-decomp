#include "paintsplash.h"
#include "Class_02609B90.h"

static u32 getField0x1COrEmbedded0xC_02609B90(Class_02609B90* self)
{
    PAINTSPLASH_FUNC(0x02609B90, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02609B90, getField0x1COrEmbedded0xC_02609B90);
