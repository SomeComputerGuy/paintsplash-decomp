#include "paintsplash.h"
#include "Class_022A296C.h"

static void setFlag0x21_022A2978(Class_022A296C* self)
{
    PAINTSPLASH_FUNC(0x022A2978, void, self);
    self->field_0x21 = 1;
}

VERIFY(0x022A2978, setFlag0x21_022A2978);
