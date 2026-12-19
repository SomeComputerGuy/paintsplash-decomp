#include "paintsplash.h"
#include "Class_025323D4.h"

static u32 call022C953CWithFields0x0And0x4IfValueNonZero_025323D4(Class_025323D4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025323D4, u32, self, value);
    if (value == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x022C953C, value, value, self->field_0x0.get(), self->field_0x4.get());
}

VERIFY(0x025323D4, call022C953CWithFields0x0And0x4IfValueNonZero_025323D4);
