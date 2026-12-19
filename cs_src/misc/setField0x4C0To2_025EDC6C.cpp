#include "paintsplash.h"
#include "Class_025EDC6C.h"

static void setField0x4C0To2_025EDC6C(Class_025EDC6C* self)
{
    PAINTSPLASH_FUNC(0x025EDC6C, void, self);
    self->field_0x4C0 = 2;
}

VERIFY(0x025EDC6C, setField0x4C0To2_025EDC6C);
