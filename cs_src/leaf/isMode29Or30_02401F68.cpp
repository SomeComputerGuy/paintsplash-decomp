#include "paintsplash.h"
#include "Class_02401F68.h"

static u32 isMode29Or30_02401F68(Class_02401F68* self)
{
    PAINTSPLASH_FUNC(0x02401F68, u32, self);
    u8 mode = self->field_0x8;
    if (mode < 0x1Du || mode > 0x1Fu) return 0;
    return 1;
}

VERIFY(0x02401F68, isMode29Or30_02401F68);
