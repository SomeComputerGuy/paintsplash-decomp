#include "paintsplash.h"
#include "Class_021BFAC4.h"

static void copyFields0x2C24_021BFAC4(Class_021BFAC4* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x021BFAC4, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->field_0x2C24);
    gabi::store<f32>(gabi::ea(secondOut), self->field_0x2C28);
    gabi::store<f32>(gabi::ea(thirdOut), self->field_0x2C2C);
}

VERIFY(0x021BFAC4, copyFields0x2C24_021BFAC4);
