#include "paintsplash.h"
#include "Class_02474F90.h"

static void zeroThreeU32Fields_02474F90(Class_02474F90* self)
{
    PAINTSPLASH_FUNC(0x02474F90, void, self);
    if (self == nullptr) return;
    self->field_0x0 = 0u, self->field_0x8 = 0u, self->field_0x4 = 0u;
}

VERIFY(0x02474F90, zeroThreeU32Fields_02474F90);
