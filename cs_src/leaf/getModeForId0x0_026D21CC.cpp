#include "paintsplash.h"
#include "Class_026D21CC.h"

static u32 getModeForId0x0_026D21CC(Class_026D21CC* self)
{
    PAINTSPLASH_FUNC(0x026D21CC, u32, self);
    u32 id = static_cast<u32>(self->field_0x0);
    u32 result = 2u;
    if (id == 0x220Cu) result = 0;
    else if (id == 0x220Du) result = 1;
    return result;
}

VERIFY(0x026D21CC, getModeForId0x0_026D21CC);
