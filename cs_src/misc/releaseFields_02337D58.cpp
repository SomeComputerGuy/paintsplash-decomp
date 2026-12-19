#include "paintsplash.h"
#include "Class_02337DD0.h"

static void releaseFields_02337D58(Class_02337DD0* self)
{
    PAINTSPLASH_FUNC(0x02337D58, void, self);
    gabi::call<void>(0x0274616C, (u32)self->field_0x0, 0xFFFFFFFFu, 0x34u, 0u, 1u);
    self->field_0x0 = 0u; u32 second = self->field_0x8; self->field_0x4 = 0u;
    gabi::call<void>(0x024140A0, second);
    self->field_0x8 = 0u; u32 third = self->field_0x10; self->field_0xC = 0u;
    gabi::call<void>(0x024140A0, third);
    self->field_0x10 = 0u, self->field_0x14 = 0u;
}

VERIFY(0x02337D58, releaseFields_02337D58);
