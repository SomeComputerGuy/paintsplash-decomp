#include "paintsplash.h"
#include "Class_022A296C.h"

static void setFlag0x20_022A296C(Class_022A296C* self)
{
    PAINTSPLASH_FUNC(0x022A296C, void, self);
    self->field_0x20 = 1;
}

VERIFY(0x022A296C, setFlag0x20_022A296C);
