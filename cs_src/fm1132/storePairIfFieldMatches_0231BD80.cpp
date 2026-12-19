#include "paintsplash.h"
#include "Class_0231D158.h"

static u32 storePairIfFieldMatches_0231BD80(Class_0231D158* self, u32 expectedKey, u32 valueAtCB8, u32 valueAtCBC)
{
    PAINTSPLASH_FUNC(0x0231BD80, u32, self, expectedKey, valueAtCB8, valueAtCBC);
    u32 result = gabi::call<u32>(0x0231BCC0, self);
    if (result == 0u) return result;
    if (self->field_0xCA8.get() == expectedKey) {
        self->field_0xCBC = valueAtCBC, self->field_0xCB8 = valueAtCB8;
    }
    return result;
}

VERIFY(0x0231BD80, storePairIfFieldMatches_0231BD80);
