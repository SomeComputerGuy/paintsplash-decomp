#include "paintsplash.h"
#include "Class_0269900C.h"

static void initRecord_0269900C(Class_0269900C* self, u32 value, u32 fallback)
{
    PAINTSPLASH_FUNC(0x0269900C, void, self, value, fallback);
    self->field_0x0 = value, self->field_0x4 = value != 0 ? fallback : 0u, self->field_0x8 = 0u;
}

VERIFY(0x0269900C, initRecord_0269900C);
