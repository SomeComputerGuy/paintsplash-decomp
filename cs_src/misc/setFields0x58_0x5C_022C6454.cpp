#include "paintsplash.h"
#include "Class_022C54F0.h"

static void setFields0x58_0x5C_022C6454(Class_022C54F0* self, u32 value58, u32 value5C)
{
    PAINTSPLASH_FUNC(0x022C6454, void, self, value58, value5C);
    u32 value = value58;
    self->field_0x58 = value;
    value = value5C;
    self->field_0x5C = value;
}

VERIFY(0x022C6454, setFields0x58_0x5C_022C6454);
