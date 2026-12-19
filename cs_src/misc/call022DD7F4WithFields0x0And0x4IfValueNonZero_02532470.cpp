#include "paintsplash.h"
#include "Class_02532470.h"

static u32 call022DD7F4WithFields0x0And0x4IfValueNonZero_02532470(Class_02532470* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02532470, u32, self, value);
    if (value == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x022DD7F4, value, value, self->field_0x0.get(), self->field_0x4.get());
}

VERIFY(0x02532470, call022DD7F4WithFields0x0And0x4IfValueNonZero_02532470);
