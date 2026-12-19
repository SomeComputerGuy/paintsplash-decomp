#include "paintsplash.h"
#include "Class_0200A8A0.h"

static void setField0x4ToOne_0200A8A0(Class_0200A8A0* self)
{
    PAINTSPLASH_FUNC(0x0200A8A0, void, self);
    self->field_0x4 = 1;
}

VERIFY(0x0200A8A0, setField0x4ToOne_0200A8A0);
