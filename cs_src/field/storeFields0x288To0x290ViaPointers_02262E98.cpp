#include "paintsplash.h"
#include "Class_02262E98.h"

static void storeFields0x288To0x290ViaPointers_02262E98(Class_02262E98* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x02262E98, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->field_0x288), gabi::store<f32>(gabi::ea(secondOut), self->field_0x28C), gabi::store<f32>(gabi::ea(thirdOut), self->field_0x290);
}

VERIFY(0x02262E98, storeFields0x288To0x290ViaPointers_02262E98);
