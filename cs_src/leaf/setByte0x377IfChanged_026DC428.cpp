#include "paintsplash.h"
#include "Class_026DC428.h"

static void setByte0x377IfChanged_026DC428(Class_026DC428* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026DC428, void, self, value);
    if (value == (u32)self->field_0x377) return;
    self->field_0x377 = (u8)value, self->mFlags0x380 |= 0x2u;
}

VERIFY(0x026DC428, setByte0x377IfChanged_026DC428);
