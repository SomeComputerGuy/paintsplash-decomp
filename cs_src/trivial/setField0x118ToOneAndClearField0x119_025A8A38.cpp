#include "paintsplash.h"
#include "Class_025A8A38.h"

static void setField0x118ToOneAndClearField0x119_025A8A38(Class_025A8A38* self)
{
    PAINTSPLASH_FUNC(0x025A8A38, void, self);
    (self->field_0x118 = 1, self->field_0x119 = 0);
}

VERIFY(0x025A8A38, setField0x118ToOneAndClearField0x119_025A8A38);
