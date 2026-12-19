#include "paintsplash.h"
#include "Class_021E5DB8.h"

static void setFields0x48And0x4C_021E5DB8(Class_021E5DB8* self, u32 value0x48, u32 value0x4C)
{
    PAINTSPLASH_FUNC(0x021E5DB8, void, self, value0x48, value0x4C);
    self->field_0x48 = value0x48; self->field_0x4C = value0x4C;
}

VERIFY(0x021E5DB8, setFields0x48And0x4C_021E5DB8);
