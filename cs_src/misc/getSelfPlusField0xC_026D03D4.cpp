#include "paintsplash.h"
#include "Class_026D03D4.h"

static u32 getSelfPlusField0xC_026D03D4(Class_026D03D4* self)
{
    PAINTSPLASH_FUNC(0x026D03D4, u32, self);
    return gabi::ea(self) + self->field_0xC;
}

VERIFY(0x026D03D4, getSelfPlusField0xC_026D03D4);
