#include "paintsplash.h"
#include "Class_025FDE40.h"

static u32 getField0x1COrEmbedded0xC_025FDE40(Class_025FDE40* self)
{
    PAINTSPLASH_FUNC(0x025FDE40, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x025FDE40, getField0x1COrEmbedded0xC_025FDE40);
