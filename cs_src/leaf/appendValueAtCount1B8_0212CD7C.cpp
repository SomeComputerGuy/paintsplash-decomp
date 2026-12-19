#include "paintsplash.h"
#include "Class_0212CF20.h"

static void appendValueAtCount1B8_0212CD7C(Class_0212CF20* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212CD7C, void, self, value);
    u32 index = self->field_0x344;
    if (index >= 99) {
        return;
    }
    self->field_0x344 = index + 1; gabi::store<u32>(gabi::ea(self) + 0x1B8 + (index << 2), value);
}

VERIFY(0x0212CD7C, appendValueAtCount1B8_0212CD7C);
