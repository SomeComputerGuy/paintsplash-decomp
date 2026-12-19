#include "paintsplash.h"
#include "Class_021A2C54.h"

static void setFlag_021A2C54(Class_021A2C54* self)
{
    PAINTSPLASH_FUNC(0x021A2C54, void, self);
    self->field_0xA = 1;
}

VERIFY(0x021A2C54, setFlag_021A2C54);
