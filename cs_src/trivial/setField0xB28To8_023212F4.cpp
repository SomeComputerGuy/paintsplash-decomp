#include "paintsplash.h"
#include "Class_023212F4.h"

static void setField0xB28To8_023212F4(Class_023212F4* self)
{
    PAINTSPLASH_FUNC(0x023212F4, void, self);
    self->field_0xB28 = 8u;
}

VERIFY(0x023212F4, setField0xB28To8_023212F4);
