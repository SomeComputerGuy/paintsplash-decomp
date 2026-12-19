#include "paintsplash.h"
#include "Class_1001E0D8.h"

static void setByteFields_021963E0(Class_1001E0D8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021963E0, void, self, value);
    self->field_0x114 = value; self->field_0xF8 = value;
}

VERIFY(0x021963E0, setByteFields_021963E0);
