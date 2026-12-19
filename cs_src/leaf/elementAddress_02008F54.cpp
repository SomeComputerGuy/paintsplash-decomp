#include "paintsplash.h"
#include "Class_02008F54.h"

static u32 elementAddress02008F54(Class_02008F54* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02008F54, u32, self, index);
    return self->field_0xC + 8u + index * self->field_0x10;
}

VERIFY(0x02008F54, elementAddress02008F54);
