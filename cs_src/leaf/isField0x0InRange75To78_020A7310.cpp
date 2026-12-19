#include "paintsplash.h"
#include "Class_020A7310.h"

static u32 isField0x0InRange75To78_020A7310(Class_020A7310* self)
{
    PAINTSPLASH_FUNC(0x020A7310, u32, self);
    u32 value = self->field_0x0;
    return value - 75u <= 3u ? 1u : 0u;
}

VERIFY(0x020A7310, isField0x0InRange75To78_020A7310);
