#include "paintsplash.h"
#include "Class_02662D48.h"

static u32 forwardTo02662988WhenField0x8Set_02662D48(Class_02662D48* self)
{
    PAINTSPLASH_FUNC(0x02662D48, u32, self);
    if (self->field_0x8 == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x02662988, self);
}

VERIFY(0x02662D48, forwardTo02662988WhenField0x8Set_02662D48);
