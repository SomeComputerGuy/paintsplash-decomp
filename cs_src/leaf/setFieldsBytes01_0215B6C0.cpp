#include "paintsplash.h"
#include "Class_0215B6C0.h"

static void setFieldsBytes01_0215B6C0(Class_0215B6C0* self)
{
    PAINTSPLASH_FUNC(0x0215B6C0, void, self);
    self->field_0x54E = 1;
    self->field_0x307 = static_cast<u8>(self->field_0x54E - 1);
}

VERIFY(0x0215B6C0, setFieldsBytes01_0215B6C0);
