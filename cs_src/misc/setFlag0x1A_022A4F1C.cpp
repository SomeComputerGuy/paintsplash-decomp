#include "paintsplash.h"
#include "Class_022A4F1C.h"

static void setFlag0x1A_022A4F1C(Class_022A4F1C* self)
{
    PAINTSPLASH_FUNC(0x022A4F1C, void, self);
    self->field_0x1A = 1;
}

VERIFY(0x022A4F1C, setFlag0x1A_022A4F1C);
