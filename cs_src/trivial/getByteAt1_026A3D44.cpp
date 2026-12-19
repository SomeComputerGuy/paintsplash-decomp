#include "paintsplash.h"
#include "Class_026A3D44.h"

static u32 getByteAt1_026A3D44(Class_026A3D44* self)
{
    PAINTSPLASH_FUNC(0x026A3D44, u32, self);
    return (self->field_0x0 >> 8) & 0xFFu;
}

VERIFY(0x026A3D44, getByteAt1_026A3D44);
