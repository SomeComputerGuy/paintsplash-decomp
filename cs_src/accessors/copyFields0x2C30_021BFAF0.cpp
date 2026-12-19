#include "paintsplash.h"
#include "Class_021BFAF0.h"

static void copyFields0x2C30_021BFAF0(Class_021BFAF0* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x021BFAF0, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->field_0x2C30);
    gabi::store<f32>(gabi::ea(secondOut), self->field_0x2C34);
    gabi::store<f32>(gabi::ea(thirdOut), self->field_0x2C38);
}

VERIFY(0x021BFAF0, copyFields0x2C30_021BFAF0);
