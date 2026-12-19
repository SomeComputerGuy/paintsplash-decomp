#include "paintsplash.h"
#include "Class_025BDA2C.h"

static void setField0x18IfChanged_025BDA2C(Class_025BDA2C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025BDA2C, void, self, value);
    if (self->mIndex0x18 == value) return;
    self->mIndex0x18 = value;
    gabi::call<void>(0x025BCE20, self);
}

VERIFY(0x025BDA2C, setField0x18IfChanged_025BDA2C);
