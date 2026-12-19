#include "paintsplash.h"
#include "Class_022FF47C.h"

static void setByteFields0x21And0x22ToOne_022FF47C(Class_022FF47C* self)
{
    PAINTSPLASH_FUNC(0x022FF47C, void, self);
    self->field_0x21 = 1; self->field_0x22 = 1;
}

VERIFY(0x022FF47C, setByteFields0x21And0x22ToOne_022FF47C);
