#include "paintsplash.h"
#include "Class_1002022C.h"

static void setFields0xF8And0x114_021A8B44(Class_1002022C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021A8B44, void, self, value);
    self->field_0xF8 = static_cast<u8>(value);
    self->field_0x114 = self->field_0xF8;
}

VERIFY(0x021A8B44, setFields0xF8And0x114_021A8B44);
