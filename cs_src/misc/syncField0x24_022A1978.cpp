#include "paintsplash.h"
#include "Class_022A1978.h"

static void syncField0x24_022A1978(Class_022A1978* self)
{
    PAINTSPLASH_FUNC(0x022A1978, void, self);
    self->field_0x24 = self->field_0x28;
}

VERIFY(0x022A1978, syncField0x24_022A1978);
