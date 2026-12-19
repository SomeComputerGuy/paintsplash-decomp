#include "paintsplash.h"
#include "Class_026F92E4.h"

static u32 trackTableReference_026F92E4(Class_026F92E4* self)
{
    PAINTSPLASH_FUNC(0x026F92E4, u32, self);
    if (self->field_0x8 != 0x0101) return 0;
    return gabi::ea(self) + self->field_0xC;
}

VERIFY(0x026F92E4, trackTableReference_026F92E4);
