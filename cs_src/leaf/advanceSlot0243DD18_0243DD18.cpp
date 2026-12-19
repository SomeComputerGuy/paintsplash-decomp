#include "paintsplash.h"
#include "Class_0243DD18.h"

static void advanceSlot0243DD18(Class_0243DD18* self)
{
    PAINTSPLASH_FUNC(0x0243DD18, void, self);
    u32 slot = self->field_0x28 + (((u32)self->field_0x2C << 5) & 0xFFFFFFE0u);
    gabi::call<void>(0x0243DCE8, slot);
    self->field_0x2C = (u32)self->field_0x2C + 1u;
}

VERIFY(0x0243DD18, advanceSlot0243DD18);
