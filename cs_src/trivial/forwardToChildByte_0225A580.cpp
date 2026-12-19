#include "paintsplash.h"
#include "Class_0225A580.h"

static u32 forwardToChildByte_0225A580(Class_0225A580* self)
{
    PAINTSPLASH_FUNC(0x0225A580, u32, self);
    u32 child = self->field_0x940;
    if (!child) return 0u;
    return gabi::call<u32>(0x0226E30C, child);
}

VERIFY(0x0225A580, forwardToChildByte_0225A580);
