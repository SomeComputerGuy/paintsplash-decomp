#include "paintsplash.h"
#include "Class_0229F46C.h"
#include "g_globals.h"

static u32 field0x44NotLessThanGlobal_0229E128(Class_0229F46C* self)
{
    PAINTSPLASH_FUNC(0x0229E128, u32, self);
    return self->field_0x44 < g_100B4BBC.get() ? 0u : 1u;
}

VERIFY(0x0229E128, field0x44NotLessThanGlobal_0229E128);
