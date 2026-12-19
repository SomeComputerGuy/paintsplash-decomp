#include "paintsplash.h"
#include "Class_0262D4C0.h"

static u32 getInvertedField0x85_0262D9DC(Class_0262D4C0* self)
{
    PAINTSPLASH_FUNC(0x0262D9DC, u32, self);
    return self->field_0x85.get() ^ 1u;
}

VERIFY(0x0262D9DC, getInvertedField0x85_0262D9DC);
