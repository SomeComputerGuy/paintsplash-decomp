#include "paintsplash.h"
#include "Class_023874C8.h"

static void copyFloats0x7C_02387A20(Class_023874C8* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x02387A20, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->field_0x7C), gabi::store<f32>(gabi::ea(secondOut), self->field_0x80), gabi::store<f32>(gabi::ea(thirdOut), self->field_0x84);
}

VERIFY(0x02387A20, copyFloats0x7C_02387A20);
