#include "paintsplash.h"
#include "Class_022FB558.h"

static void setFloatField0x68AndClearField0x8C_022FB558(Class_022FB558* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022FB558, void, self, value);
    self->field_0x68 = value; self->field_0x8C = 0;
}

VERIFY(0x022FB558, setFloatField0x68AndClearField0x8C_022FB558);
