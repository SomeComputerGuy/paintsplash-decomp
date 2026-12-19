#include "paintsplash.h"
#include "Class_0229D66C.h"
#include "g_globals.h"

static void setFloatFields0x60And0x64_0229D66C(Class_0229D66C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0229D66C, void, self, value);
    self->field_0x60 = value; self->field_0x64 = g_1002C610.get();
}

VERIFY(0x0229D66C, setFloatFields0x60And0x64_0229D66C);
