#include "paintsplash.h"
#include "Class_0231DE20.h"

static void clearFieldAndSetBit_0231DE20(Class_0231DE20* self)
{
    PAINTSPLASH_FUNC(0x0231DE20, void, self);
    if (self->field_0xAD0 == 0) return;
    self->field_0x980 = (self->field_0xC8C = 0, self->field_0x980.get() | 0x40u);
}

VERIFY(0x0231DE20, clearFieldAndSetBit_0231DE20);
