#include "paintsplash.h"
#include "Class_022637D4.h"

static void clearField3BC_022637D4(Class_022637D4* self)
{
    PAINTSPLASH_FUNC(0x022637D4, void, self);
    self->field_0x3BC = 0;
}

VERIFY(0x022637D4, clearField3BC_022637D4);
