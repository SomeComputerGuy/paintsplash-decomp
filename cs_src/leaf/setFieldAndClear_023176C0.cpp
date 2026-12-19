#include "paintsplash.h"
#include "Class_022692E4.h"

static void setFieldAndClear023176C0(Class_022692E4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023176C0, void, self, value);
    self->field_0x9BC = value, self->field_0x9C0 = 0, self->field_0x9B8 = 0;
}

VERIFY(0x023176C0, setFieldAndClear023176C0);
