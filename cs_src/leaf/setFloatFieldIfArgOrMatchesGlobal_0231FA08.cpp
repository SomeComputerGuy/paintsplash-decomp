#include "paintsplash.h"
#include "Class_0231FA08.h"
#include "g_globals.h"

static void setFloatFieldIfArgOrMatchesGlobal_0231FA08(Class_0231FA08* self, u32 argument, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x0231FA08, void, self, argument, floatValue);
    if (argument == 0u && self->field_0xAE0 != g_1003773C.get()) return;
    self->field_0xAE0 = floatValue;
}

VERIFY(0x0231FA08, setFloatFieldIfArgOrMatchesGlobal_0231FA08);
