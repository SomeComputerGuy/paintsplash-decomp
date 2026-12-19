#include "paintsplash.h"
#include "Class_02676534.h"

static void incrementField0x4_02676534(Class_02676534* self)
{
    PAINTSPLASH_FUNC(0x02676534, void, self);
    self->field_0x4 += 1u;
}

VERIFY(0x02676534, incrementField0x4_02676534);
