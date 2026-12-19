#include "paintsplash.h"
#include "Class_026F938C.h"

static u32 resolveTaggedObject_026F938C(Class_026F938C* self)
{
    PAINTSPLASH_FUNC(0x026F938C, u32, self);
    if (self->field_0x0 == 768) return gabi::ea(self) + self->field_0x4;
    return 0u;
}

VERIFY(0x026F938C, resolveTaggedObject_026F938C);
