#include "paintsplash.h"
#include "Class_020B8244.h"

static void setFields0x28And0x30_020B8244(Class_020B8244* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020B8244, void, self, value);
    self->field_0x30 = value; self->field_0x28 = 0xFFFFFFFFu;
}

VERIFY(0x020B8244, setFields0x28And0x30_020B8244);
