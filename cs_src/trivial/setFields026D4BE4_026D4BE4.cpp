#include "paintsplash.h"
#include "Class_026D4BE4.h"

static void setFields026D4BE4(Class_026D4BE4* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026D4BE4, void, self, first, second);
    self->field_0x90 = first, self->field_0x94 = second,
    self->field_0x98 = 0xFFFFFFFFu, self->field_0x9C = 0xFFFFFFFFu;
}

VERIFY(0x026D4BE4, setFields026D4BE4);
