#include "paintsplash.h"
#include "Class_0243628C.h"

static void setField0xB6IfField0xB4Positive_0243649C(Class_0243628C* self)
{
    PAINTSPLASH_FUNC(0x0243649C, void, self);
    if (self->field_0xB4 > 0) self->field_0xB6 = 1;
}

VERIFY(0x0243649C, setField0xB6IfField0xB4Positive_0243649C);
