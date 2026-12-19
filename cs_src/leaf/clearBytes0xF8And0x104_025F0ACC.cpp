#include "paintsplash.h"
#include "Class_025F4928.h"

static void clearBytes0xF8And0x104_025F0ACC(Class_025F4928* self)
{
    PAINTSPLASH_FUNC(0x025F0ACC, void, self);
    self->field_0xF8 = 0u; self->field_0x104 = 0u;
}

VERIFY(0x025F0ACC, clearBytes0xF8And0x104_025F0ACC);
