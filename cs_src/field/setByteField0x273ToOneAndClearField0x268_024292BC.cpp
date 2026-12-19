#include "paintsplash.h"
#include "Class_024292BC.h"

static void setByteField0x273ToOneAndClearField0x268_024292BC(Class_024292BC* self)
{
    PAINTSPLASH_FUNC(0x024292BC, void, self);
    self->field_0x273 = 1; self->field_0x268 = 0;
}

VERIFY(0x024292BC, setByteField0x273ToOneAndClearField0x268_024292BC);
