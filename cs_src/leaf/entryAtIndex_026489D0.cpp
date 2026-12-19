#include "paintsplash.h"
#include "Class_026489D0.h"

static u32 entryAtIndex026489D0(Class_026489D0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026489D0, u32, self, index);
    return self->field_0x0 + index * 0x694u;
}

VERIFY(0x026489D0, entryAtIndex026489D0);
