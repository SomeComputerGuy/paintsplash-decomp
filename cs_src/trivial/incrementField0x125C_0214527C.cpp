#include "paintsplash.h"
#include "Class_0214527C.h"

static void incrementField0x125C_0214527C(Class_0214527C* self)
{
    PAINTSPLASH_FUNC(0x0214527C, void, self);
    self->field_0x125C += 1u;
}

VERIFY(0x0214527C, incrementField0x125C_0214527C);
