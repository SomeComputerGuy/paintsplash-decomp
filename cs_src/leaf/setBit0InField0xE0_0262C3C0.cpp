#include "paintsplash.h"
#include "Class_0262C3C0.h"

static void setBit0InField0xE0_0262C3C0(Class_0262C3C0* self)
{
    PAINTSPLASH_FUNC(0x0262C3C0, void, self);
    self->field_0xE0 |= 1u;
}

VERIFY(0x0262C3C0, setBit0InField0xE0_0262C3C0);
