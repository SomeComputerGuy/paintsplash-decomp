#include "paintsplash.h"
#include "Class_1009081C.h"

static void setByteFields_026251D8(Class_1009081C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026251D8, void, self, value);
    self->field_0x114 = value; self->field_0xF8 = value;
}

VERIFY(0x026251D8, setByteFields_026251D8);
