#include "paintsplash.h"
#include "Class_026D3178.h"

static u32 clearFirstByte_026DEE2C(Class_026D3178* self)
{
    PAINTSPLASH_FUNC(0x026DEE2C, u32, self);
    self->field_0x0 = 0u;
    return gabi::ea(self) + 0x248u;
}

VERIFY(0x026DEE2C, clearFirstByte_026DEE2C);
