#include "paintsplash.h"
#include "Class_026F92C4.h"

static u32 streamInfoReference_026F92C4(Class_026F92C4* self)
{
    PAINTSPLASH_FUNC(0x026F92C4, u32, self);
    if (self->field_0x0 != 0x4100) return 0;
    return gabi::ea(self) + self->field_0x4;
}

VERIFY(0x026F92C4, streamInfoReference_026F92C4);
