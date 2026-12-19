#include "paintsplash.h"
#include "Class_026D1CC4.h"

static u32 getSelfPlusField0x10_026D1CC4(Class_026D1CC4* self)
{
    PAINTSPLASH_FUNC(0x026D1CC4, u32, self);
    return gabi::ea(self) + self->field_0x10;
}

VERIFY(0x026D1CC4, getSelfPlusField0x10_026D1CC4);
