#include "paintsplash.h"
#include "Class_0218B138.h"

static void setFields0x8D8And0x1F40To1_0218B138(Class_0218B138* self)
{
    PAINTSPLASH_FUNC(0x0218B138, void, self);
    self->field_0x1F40 = self->field_0x8D8 = 1;
}

VERIFY(0x0218B138, setFields0x8D8And0x1F40To1_0218B138);
