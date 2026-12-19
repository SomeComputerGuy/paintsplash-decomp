#include "paintsplash.h"
#include "Class_021D4D4C.h"
#include "g_globals.h"

static u32 isFloatAboveGlobal_021D4D4C(Class_021D4D4C* self)
{
    PAINTSPLASH_FUNC(0x021D4D4C, u32, self);
    return self->field_0x4 > g_10021B4C.get() ? 1u : 0u;
}

VERIFY(0x021D4D4C, isFloatAboveGlobal_021D4D4C);
