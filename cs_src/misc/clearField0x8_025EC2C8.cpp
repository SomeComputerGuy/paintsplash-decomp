#include "paintsplash.h"
#include "Class_025EC2C8.h"

static void clearField0x8_025EC2C8(Class_025EC2C8* self)
{
    PAINTSPLASH_FUNC(0x025EC2C8, void, self);
    self->field_0x8 = 0;
}

VERIFY(0x025EC2C8, clearField0x8_025EC2C8);
