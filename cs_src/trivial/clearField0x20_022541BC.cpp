#include "paintsplash.h"
#include "Class_022544E0.h"

static void clearField0x20_022541BC(Class_022544E0* self)
{
    PAINTSPLASH_FUNC(0x022541BC, void, self);
    self->field_0x20 = 0;
}

VERIFY(0x022541BC, clearField0x20_022541BC);
