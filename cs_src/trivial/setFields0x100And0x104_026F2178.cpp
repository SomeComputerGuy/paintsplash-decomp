#include "paintsplash.h"
#include "Class_026F2178.h"

static void setFields0x100And0x104_026F2178(Class_026F2178* self, u32 value, u32 addend)
{
    PAINTSPLASH_FUNC(0x026F2178, void, self, value, addend);
    self->field_0x100 = value, self->field_0x104 = value + addend;
}

VERIFY(0x026F2178, setFields0x100And0x104_026F2178);
