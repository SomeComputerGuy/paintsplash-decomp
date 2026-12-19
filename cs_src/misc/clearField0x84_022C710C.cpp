#include "paintsplash.h"
#include "Class_022C54F0.h"

static void clearField0x84_022C710C(Class_022C54F0* self)
{
    PAINTSPLASH_FUNC(0x022C710C, void, self);
    self->field_0x84 = 0;
}

VERIFY(0x022C710C, clearField0x84_022C710C);
