#include "paintsplash.h"
#include "Class_02638690.h"

static void clear02638690_02638690(Class_02638690* self)
{
    PAINTSPLASH_FUNC(0x02638690, void, self);
    u32 field = self->field_0x4.get();
    if (field != 0u) gabi::call<void>(0x0241406Cu, field);
    (self->field_0x4 = 0u, self->field_0x8 = 0u, self->field_0xC = 0u);
}

VERIFY(0x02638690, clear02638690_02638690);
