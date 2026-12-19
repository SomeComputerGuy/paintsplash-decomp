#include "paintsplash.h"
#include "Class_0212C708.h"

static void storeThreeFloatFieldsViaPointers_0212C708(Class_0212C708* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x0212C708, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->field_0xCFC); gabi::store<f32>(gabi::ea(secondOut), self->field_0xD00); gabi::store<f32>(gabi::ea(thirdOut), self->field_0xD04);
}

VERIFY(0x0212C708, storeThreeFloatFieldsViaPointers_0212C708);
