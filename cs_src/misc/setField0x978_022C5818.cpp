#include "paintsplash.h"
#include "Class_022C5818.h"

static void setField0x978_022C5818(Class_022C5818* self)
{
    PAINTSPLASH_FUNC(0x022C5818, void, self);
    self->field_0x978 = 0xFFFFFFFFu;
}

VERIFY(0x022C5818, setField0x978_022C5818);
