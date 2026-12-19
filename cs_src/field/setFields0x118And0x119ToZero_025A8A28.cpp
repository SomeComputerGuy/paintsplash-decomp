#include "paintsplash.h"
#include "Class_025A8A28.h"

static void setFields0x118And0x119ToZero_025A8A28(Class_025A8A28* self)
{
    PAINTSPLASH_FUNC(0x025A8A28, void, self);
    self->field_0x118 = 0; self->field_0x119 = 0;
}

VERIFY(0x025A8A28, setFields0x118And0x119ToZero_025A8A28);
