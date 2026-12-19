#include "paintsplash.h"
#include "Class_025A8A18.h"

static void setFields0x118And0x119ToOne_025A8A18(Class_025A8A18* self)
{
    PAINTSPLASH_FUNC(0x025A8A18, void, self);
    self->field_0x118 = 1; self->field_0x119 = 1;
}

VERIFY(0x025A8A18, setFields0x118And0x119ToOne_025A8A18);
