#include "paintsplash.h"
#include "Class_02321078.h"
#include "g_globals.h"

static void setFloatFieldIfArgOrMatchesGlobal_02321078(Class_02321078* self, u32 argument, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02321078, void, self, argument, floatValue);
    if (argument == 0u && self->field_0xAE4 != g_1003773C.get()) return;
    self->field_0xAE4 = floatValue;
}

VERIFY(0x02321078, setFloatFieldIfArgOrMatchesGlobal_02321078);
