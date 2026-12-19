#include "paintsplash.h"
#include "Class_0270A97C.h"

static void setFields0x58_0x60_0x64_0270A97C(Class_0270A97C* self, u32 unused, u32 value0x60, u32 value0x64, u32 value0x58)
{
    PAINTSPLASH_FUNC(0x0270A97C, void, self, unused, value0x60, value0x64, value0x58);
    self->field_0x64 = value0x64; self->field_0x58 = value0x58; self->field_0x60 = value0x60;
}

VERIFY(0x0270A97C, setFields0x58_0x60_0x64_0270A97C);
