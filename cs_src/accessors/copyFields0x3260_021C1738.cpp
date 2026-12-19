#include "paintsplash.h"
#include "Class_021B69B0.h"

static void copyFields0x3260_021C1738(Class_021B69B0* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x021C1738, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->field_0x3260);
    gabi::store<f32>(gabi::ea(secondOut), self->field_0x3264);
    gabi::store<f32>(gabi::ea(thirdOut), self->field_0x3268);
}

VERIFY(0x021C1738, copyFields0x3260_021C1738);
