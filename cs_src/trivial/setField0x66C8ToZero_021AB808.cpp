#include "paintsplash.h"
#include "Class_021AB808.h"

static void setField0x66C8ToZero_021AB808(Class_021AB808* self)
{
    PAINTSPLASH_FUNC(0x021AB808, void, self);
    self->field_0x66C8 = 0;
}

VERIFY(0x021AB808, setField0x66C8ToZero_021AB808);
