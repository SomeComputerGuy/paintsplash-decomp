#include "paintsplash.h"
#include "Class_02115570.h"

static u32 updateAndGetField02115570(Class_02115570* self)
{
    PAINTSPLASH_FUNC(0x02115570, u32, self);
    gabi::call<void>(0x02114F80, self);
    self->field_0x8 = 4u;
    return self->field_0x0;
}

VERIFY(0x02115570, updateAndGetField02115570);
