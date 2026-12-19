#include "paintsplash.h"
#include "Class_026D03E0.h"

static u32 getSelfPlusField0x14_026D03E0(Class_026D03E0* self)
{
    PAINTSPLASH_FUNC(0x026D03E0, u32, self);
    return gabi::ea(self) + self->field_0x14;
}

VERIFY(0x026D03E0, getSelfPlusField0x14_026D03E0);
