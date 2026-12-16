#include "paintsplash.h"

struct Object0234F360 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object0234F360, mField0x0, 0);

static void setField0x0IfChanged_0234F360(Object0234F360* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0234F360, void, self, value);
    u32 current = self->mField0x0;
    if (current == value) return;
    gabi::call<void>(0x024140A0u, current);
    self->mField0x0 = value;
}

VERIFY(0x0234F360, setField0x0IfChanged_0234F360);
