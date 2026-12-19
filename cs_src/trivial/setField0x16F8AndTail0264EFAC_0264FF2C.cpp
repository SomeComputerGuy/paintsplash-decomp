#include "paintsplash.h"
#include "Class_0264FB6C.h"

static void setField0x16F8AndTail0264EFAC_0264FF2C(Class_0264FB6C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0264FF2C, void, self, value);
    self->field_0x16F8 = value;
    gabi::call<void>(0x0264EFAC, self, 3u);
}

VERIFY(0x0264FF2C, setField0x16F8AndTail0264EFAC_0264FF2C);
