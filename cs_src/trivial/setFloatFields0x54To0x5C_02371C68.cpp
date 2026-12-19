#include "paintsplash.h"
#include "Class_02371C5C.h"

static void setFloatFields0x54To0x5C_02371C68(Class_02371C5C* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02371C68, void, self, first, second, third);
    self->field_0x58 = second; self->field_0x5C = third; self->field_0x54 = first;
}

VERIFY(0x02371C68, setFloatFields0x54To0x5C_02371C68);
