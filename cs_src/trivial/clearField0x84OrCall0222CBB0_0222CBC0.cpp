#include "paintsplash.h"
#include "Class_0222CBC0.h"

static void clearField0x84OrCall0222CBB0_0222CBC0(Class_0222CBC0* self)
{
    PAINTSPLASH_FUNC(0x0222CBC0, void, self);
    if (self->field_0x84 == 0)
        gabi::call<void>(0x0222CBB0, self);
    else
        self->field_0x84 = 0;
}

VERIFY(0x0222CBC0, clearField0x84OrCall0222CBB0_0222CBC0);
