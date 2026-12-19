#include "paintsplash.h"
#include "Class_026B9B28.h"

static void setFields0x4And0x8And0xC_026B9B28(Class_026B9B28* self, u32 valueFor0xC, u32 valueFor0x8, u32 valueFor0x4)
{
    PAINTSPLASH_FUNC(0x026B9B28, void, self, valueFor0xC, valueFor0x8, valueFor0x4);
    self->field_0xC = valueFor0xC; self->field_0x4 = valueFor0x4; self->field_0x8 = valueFor0x8;
}

VERIFY(0x026B9B28, setFields0x4And0x8And0xC_026B9B28);
