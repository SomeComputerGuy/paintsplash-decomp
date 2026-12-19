#include "paintsplash.h"
#include "Class_022637C8.h"

static void setField3BC_022637C8(Class_022637C8* self)
{
    PAINTSPLASH_FUNC(0x022637C8, void, self);
    self->field_0x3BC = 1;
}

VERIFY(0x022637C8, setField3BC_022637C8);
