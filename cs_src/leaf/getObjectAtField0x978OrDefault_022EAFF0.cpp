#include "paintsplash.h"
#include "Class_022EAFF0.h"

static u32 getObjectAtField0x978OrDefault_022EAFF0(Class_022EAFF0* self)
{
    PAINTSPLASH_FUNC(0x022EAFF0, u32, self);
    if (self->field_0x978 == 0) return 0x10034291u;
    return gabi::call<u32>(0x022EAFE4, self);
}

VERIFY(0x022EAFF0, getObjectAtField0x978OrDefault_022EAFF0);
