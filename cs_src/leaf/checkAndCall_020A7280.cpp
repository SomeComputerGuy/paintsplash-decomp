#include "paintsplash.h"
#include "Class_020A7280.h"

static u32 checkAndCall_020A7280(Class_020A7280* self)
{
    PAINTSPLASH_FUNC(0x020A7280, u32, self);
    if (gabi::call<u32>(0x020A71DC, self) != 0u)
        return 0u;
    if (self->field_0x4 != 0u)
        return 1u;
    return gabi::call<u32>(0x020A6734, self);
}

VERIFY(0x020A7280, checkAndCall_020A7280);
