#include "paintsplash.h"
#include "Class_020BFBA0.h"

static s32 setFieldAndReturn_020BFBA0(Class_020BFBA0* self, u32 other)
{
    PAINTSPLASH_FUNC(0x020BFBA0, s32, self, other);
    gabi::call<u32>(0x020B7760, self);
    self->field_0xC = other; u32 result = gabi::call<u32>(0x020BF5DC, self, 0u); self->field_0x10 = result;
    if (self->field_0x0 == 0) return 0;
    return -1;
}

VERIFY(0x020BFBA0, setFieldAndReturn_020BFBA0);
