#include "paintsplash.h"
#include "Class_022A4F08.h"

static void setFlag0x19_022A4F08(Class_022A4F08* self)
{
    PAINTSPLASH_FUNC(0x022A4F08, void, self);
    self->field_0x19 = 1;
}

VERIFY(0x022A4F08, setFlag0x19_022A4F08);
