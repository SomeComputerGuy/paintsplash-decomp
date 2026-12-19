#include "paintsplash.h"
#include "Class_0262C160.h"

static void setByteFields_0262C160(Class_0262C160* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0262C160, void, self, value);
    self->field_0x114 = value; self->field_0xF8 = value;
}

VERIFY(0x0262C160, setByteFields_0262C160);
