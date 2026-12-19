#include "paintsplash.h"
#include "Class_022A4EFC.h"

static void setFlag0x18_022A4EFC(Class_022A4EFC* self)
{
    PAINTSPLASH_FUNC(0x022A4EFC, void, self);
    self->field_0x18 = 1;
}

VERIFY(0x022A4EFC, setFlag0x18_022A4EFC);
