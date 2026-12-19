#include "paintsplash.h"
#include "Class_020FC39C.h"

static u32 getValueOrFallback_020FC39C(Class_020FC39C* self)
{
    PAINTSPLASH_FUNC(0x020FC39C, u32, self);
    if (self->field_0x0 != 0u) return self->field_0x4;
    return gabi::call<u32>(0x020FB58C, (u32)self->field_0x8);
}

VERIFY(0x020FC39C, getValueOrFallback_020FC39C);
