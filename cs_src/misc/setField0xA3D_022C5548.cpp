#include "paintsplash.h"
#include "Class_022C5548.h"

static void setField0xA3D_022C5548(Class_022C5548* self)
{
    PAINTSPLASH_FUNC(0x022C5548, void, self);
    self->field_0xA3D = 1;
}

VERIFY(0x022C5548, setField0xA3D_022C5548);
