#include "paintsplash.h"
#include "Class_0229D658.h"
#include "g_globals.h"

static void setFloatFields0x28And0x2C_0229D658(Class_0229D658* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0229D658, void, self, value);
    self->field_0x28 = value; self->field_0x2C = g_1002C610.get();
}

VERIFY(0x0229D658, setFloatFields0x28And0x2C_0229D658);
