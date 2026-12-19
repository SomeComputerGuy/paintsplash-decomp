#include "paintsplash.h"
#include "Class_022C53A4.h"

static void setField0xA50_022C53A4(Class_022C53A4* self)
{
    PAINTSPLASH_FUNC(0x022C53A4, void, self);
    self->field_0xA50 = 1;
}

VERIFY(0x022C53A4, setField0xA50_022C53A4);
