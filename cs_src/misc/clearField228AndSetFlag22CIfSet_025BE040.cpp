#include "paintsplash.h"
#include "Class_025BE040.h"

static void clearField228AndSetFlag22CIfSet_025BE040(Class_025BE040* self)
{
    PAINTSPLASH_FUNC(0x025BE040, void, self);
    if (self->field_0x22C.get() != 0u) return;
    self->field_0x228 = 0u, self->field_0x22C = 1u;
}

VERIFY(0x025BE040, clearField228AndSetFlag22CIfSet_025BE040);
