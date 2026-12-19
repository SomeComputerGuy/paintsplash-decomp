#include "paintsplash.h"
#include "Class_0257B928.h"
#include "g_globals.h"

static u32 getGlobalPlus0x78_021162BC(Class_0257B928* self)
{
    PAINTSPLASH_FUNC(0x021162BC, u32, self);
    u32 value = self->field_0x64;
    if (value != 0u) {
        return value;
    }
    return g_100B5F30.get() + 0x78u;
}

VERIFY(0x021162BC, getGlobalPlus0x78_021162BC);
