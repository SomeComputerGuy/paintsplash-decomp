#include "paintsplash.h"
#include "Class_025FDE24.h"

static u32 getField0x14OrEmbedded0x4_025FDE24(Class_025FDE24* self)
{
    PAINTSPLASH_FUNC(0x025FDE24, u32, self);
    if (self->field_0x1C < 0x10u)
        return gabi::ea(self) + 4u;
    return self->field_0x14;
}

VERIFY(0x025FDE24, getField0x14OrEmbedded0x4_025FDE24);
