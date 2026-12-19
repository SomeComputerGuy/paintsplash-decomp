#include "paintsplash.h"
#include "Class_02265134.h"

static f32 addFields0x28CAnd0x2D4_02265134(Class_02265134* self)
{
    PAINTSPLASH_FUNC(0x02265134, f32, self);
    return self->field_0x28C.get() + self->field_0x2D4.get();
}

VERIFY(0x02265134, addFields0x28CAnd0x2D4_02265134);
