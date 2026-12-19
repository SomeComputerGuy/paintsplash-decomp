#include "paintsplash.h"
#include "Class_0243DDF0.h"

static void advanceSlot0243DDF0(Class_0243DDF0* self)
{
    PAINTSPLASH_FUNC(0x0243DDF0, void, self);
    u32 slot = self->field_0x28 + (((u32)self->field_0x2C << 5) & 0xFFFFFFE0u);
    gabi::call<void>(0x0243DDC4, slot);
    self->field_0x2C = (u32)self->field_0x2C + 1u;
}

VERIFY(0x0243DDF0, advanceSlot0243DDF0);
