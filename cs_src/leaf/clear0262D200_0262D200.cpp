#include "paintsplash.h"
#include "Class_0262D200.h"

static void clear0262D200_0262D200(Class_0262D200* self)
{
    PAINTSPLASH_FUNC(0x0262D200, void, self);
    u32 field = self->field_0x4.get();
    if (field != 0u) gabi::call<void>(0x0241406Cu, field);
    (self->field_0x4 = 0u, self->field_0x8 = 0u, self->field_0xC = 0u);
}

VERIFY(0x0262D200, clear0262D200_0262D200);
