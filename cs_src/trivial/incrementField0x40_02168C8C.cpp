#include "paintsplash.h"
#include "Class_02168C8C.h"

static void incrementField0x40_02168C8C(Class_02168C8C* self)
{
    PAINTSPLASH_FUNC(0x02168C8C, void, self);
    self->field_0x40 += 1u;
}

VERIFY(0x02168C8C, incrementField0x40_02168C8C);
