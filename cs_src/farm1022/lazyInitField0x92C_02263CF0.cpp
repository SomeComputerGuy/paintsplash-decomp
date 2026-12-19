#include "paintsplash.h"
#include "Class_02263CF0.h"

static u32 lazyInitField0x92C_02263CF0(Class_02263CF0* self)
{
    PAINTSPLASH_FUNC(0x02263CF0, u32, self);
    u32 value = (u32)self->field_0x92C;
    if ((s32)value != 0) return value;
    u32 created = gabi::call<u32>(0x02258764, 0u, self);
    u32 current = (u32)self->field_0x92C;
    if (current == created) return current;
    gabi::call<void>(0x0225880C, current, 3u);
    self->field_0x92C = created;
    return created;
}

VERIFY(0x02263CF0, lazyInitField0x92C_02263CF0);
