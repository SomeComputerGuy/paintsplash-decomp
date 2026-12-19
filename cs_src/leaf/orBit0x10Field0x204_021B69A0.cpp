#include "paintsplash.h"
#include "Class_021B69A0.h"

static void orBit0x10InField0x204_021B69A0(Class_021B69A0* self)
{
    PAINTSPLASH_FUNC(0x021B69A0, void, self);
    self->field_0x204 |= 0x10u;
}

VERIFY(0x021B69A0, orBit0x10InField0x204_021B69A0);
