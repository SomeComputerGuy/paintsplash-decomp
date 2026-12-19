#include "paintsplash.h"
#include "Class_022C54F0.h"

static void setField0x84_022C7100(Class_022C54F0* self)
{
    PAINTSPLASH_FUNC(0x022C7100, void, self);
    self->field_0x84 = 1;
}

VERIFY(0x022C7100, setField0x84_022C7100);
