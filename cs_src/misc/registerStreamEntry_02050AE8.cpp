#include "paintsplash.h"
#include "Class_02050AE8.h"

static u32 registerStreamEntry_02050AE8(Class_02050AE8* self)
{
    PAINTSPLASH_FUNC(0x02050AE8, u32, self);
    u32 entry = gabi::call<u32>(0x020ACFB0, self->field_0x38.get() + 8u);
    if (entry == 0) {
        return 0;
    }
    u32 registered = gabi::call<u32>(0x02050A58, entry);
    if (self->field_0x2C.get() == 0) {
        return (self->field_0x30 = registered, self->field_0x2C = registered, 0u);
    }
    gabi::call<void>(0x02050AC4, self->field_0x30.get(), registered);
    self->field_0x30 = registered;
    return 0;
}

VERIFY(0x02050AE8, registerStreamEntry_02050AE8);
