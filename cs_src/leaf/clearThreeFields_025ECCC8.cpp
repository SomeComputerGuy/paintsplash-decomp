#include "paintsplash.h"
#include "Class_025ECCC8.h"

static void clearThreeFields_025ECCC8(Class_025ECCC8* self)
{
    PAINTSPLASH_FUNC(0x025ECCC8, void, self);
    self->field_0x0 = 0u, self->field_0x4 = 0u, self->field_0x8 = 0u;
}

VERIFY(0x025ECCC8, clearThreeFields_025ECCC8);
