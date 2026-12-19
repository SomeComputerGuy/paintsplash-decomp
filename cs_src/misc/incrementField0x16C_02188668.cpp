#include "paintsplash.h"
#include "Class_02188668.h"

static void incrementField0x16C_02188668(Class_02188668* self)
{
    PAINTSPLASH_FUNC(0x02188668, void, self);
    self->field_0x16C += 1u;
}

VERIFY(0x02188668, incrementField0x16C_02188668);
