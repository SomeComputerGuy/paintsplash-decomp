#include "paintsplash.h"
#include "Class_10040BF4.h"

static void decrementField0xC_023C8910(Class_10040BF4* self)
{
    PAINTSPLASH_FUNC(0x023C8910, void, self);
    self->field_0xC = self->field_0xC - 1;
}

VERIFY(0x023C8910, decrementField0xC_023C8910);
