#include "paintsplash.h"
#include "Class_0242D8F4.h"

static void storeValueAndSetFlag_0242D8F4(Class_0242D8F4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0242D8F4, void, self, value);
    f32 storedValue = value;
    self->field_0x29C = storedValue;
    storedValue = 1.0f;
    self->field_0x298 = static_cast<u8>(storedValue);
}

VERIFY(0x0242D8F4, storeValueAndSetFlag_0242D8F4);
