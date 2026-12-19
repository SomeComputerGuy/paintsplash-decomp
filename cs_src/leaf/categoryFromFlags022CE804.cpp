#include "paintsplash.h"
#include "Class_022CE804.h"

static u32 categoryFromFlags022CE804(Class_022CE804* self)
{
    PAINTSPLASH_FUNC(0x022CE804, u32, self);
    u32 flags = self->field_0x0;
    if ((flags & 0x20000u) != 0u) return 10u;
    if ((flags & 0x10000u) != 0u) return 6u;
    return 7u;
}

VERIFY(0x022CE804, categoryFromFlags022CE804);
