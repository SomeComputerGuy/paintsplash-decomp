#include "paintsplash.h"
#include "Class_022C53B0.h"

static void clearField0xA50_022C53B0(Class_022C53B0* self)
{
    PAINTSPLASH_FUNC(0x022C53B0, void, self);
    self->field_0xA50 = 0;
}

VERIFY(0x022C53B0, clearField0xA50_022C53B0);
