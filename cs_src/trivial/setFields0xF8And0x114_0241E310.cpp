#include "paintsplash.h"
#include "Class_10044E9C.h"

static void setFields0xF8And0x114_0241E310(Class_10044E9C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0241E310, void, self, value);
    self->field_0x114 = (u8)value; self->field_0xF8 = (u8)value;
}

VERIFY(0x0241E310, setFields0xF8And0x114_0241E310);
