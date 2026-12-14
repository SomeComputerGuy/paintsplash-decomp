#include "paintsplash.h"

struct Object025BDA2C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Object025BDA2C, mField0x18, 0x18);

static void setField0x18IfChanged_025BDA2C(Object025BDA2C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025BDA2C, void, self, value);
    if (self->mField0x18 == value) return;
    self->mField0x18 = value;
    gabi::call<void>(0x025BCE20, self);
}

VERIFY(0x025BDA2C, setField0x18IfChanged_025BDA2C);
