#include "paintsplash.h"
#include "Class_02137428.h"
#include "g_globals.h"

static u32 notGreater021B5AF0(Class_02137428* self)
{
    PAINTSPLASH_FUNC(0x021B5AF0, u32, self);
    f32 value = self->field_0x1EC, limit = g_10020C04.get();
    return value > limit ? 0u : 1u;
}

VERIFY(0x021B5AF0, notGreater021B5AF0);
