#include "paintsplash.h"
#include "Class_02661A10.h"

static void setFields0x2CC_02661A10(Class_02661A10* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02661A10, void, self, first, second);
    self->field_0x2CD = (u8)first, self->field_0x2CE = (u8)second, self->field_0x2CC = (u8)1u;
}

VERIFY(0x02661A10, setFields0x2CC_02661A10);
