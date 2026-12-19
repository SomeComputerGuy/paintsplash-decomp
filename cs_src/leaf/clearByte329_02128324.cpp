#include "paintsplash.h"
#include "Class_02128324.h"

static void clearByte329_02128324(Class_02128324* self)
{
    PAINTSPLASH_FUNC(0x02128324, void, self);
    self->field_0x329 = 0;
}

VERIFY(0x02128324, clearByte329_02128324);
