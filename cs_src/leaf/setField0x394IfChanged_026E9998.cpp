#include "paintsplash.h"
#include "Class_026E9998.h"

static void setmField0x394_026E9998(Class_026E9998* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E9998, void, self, value);
    if (value == (u32)self->field_0x394) return;
    self->field_0x394 = value, self->mFlags0x380 |= 0x8u;
}

VERIFY(0x026E9998, setmField0x394_026E9998);
