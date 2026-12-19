#include "paintsplash.h"
#include "Class_0242C654.h"

static void setField0x58ToMinusOne_0242C654(Class_0242C654* self)
{
    PAINTSPLASH_FUNC(0x0242C654, void, self);
    self->field_0x58 = 0xFFFFFFFFu;
}

VERIFY(0x0242C654, setField0x58ToMinusOne_0242C654);
