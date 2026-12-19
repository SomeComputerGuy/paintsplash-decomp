#include "paintsplash.h"
#include "Class_1003C790.h"

static u32 alignAndAdvanceField0x10_0238658C(Class_1003C790* self, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x0238658C, u32, self, size, alignment);
    u32 aligned = (self->field_0x10 + alignment - 1) & ~(alignment - 1);
    self->field_0x10 = aligned + size;
    return aligned;
}

VERIFY(0x0238658C, alignAndAdvanceField0x10_0238658C);
