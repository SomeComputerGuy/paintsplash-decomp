#include "paintsplash.h"
#include "Class_022A9200.h"

static void setFields0x5CAnd0x60_022AAA4C(Class_022A9200* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022AAA4C, void, self, value);
    self->field_0x60 = value, self->field_0x5C = 1;
}

VERIFY(0x022AAA4C, setFields0x5CAnd0x60_022AAA4C);
