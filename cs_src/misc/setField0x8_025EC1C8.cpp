#include "paintsplash.h"
#include "Class_025EC1C8.h"

static void setField0x8_025EC1C8(Class_025EC1C8* self)
{
    PAINTSPLASH_FUNC(0x025EC1C8, void, self);
    self->field_0x8 = 1;
}

VERIFY(0x025EC1C8, setField0x8_025EC1C8);
