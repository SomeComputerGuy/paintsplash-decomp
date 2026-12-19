#include "paintsplash.h"
#include "Class_022692E4.h"

static void setFloatFields0x98C_022DA938(Class_022692E4* self, f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x022DA938, void, self, value1, value2);
    f32 value = value1;
    self->field_0x98C_f32 = value;
    value = value2;
    self->field_0x990 = value;
}

VERIFY(0x022DA938, setFloatFields0x98C_022DA938);
