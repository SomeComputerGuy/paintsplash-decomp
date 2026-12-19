#include "paintsplash.h"
#include "Class_026F6414.h"

static u32 call026F6338_026F6414(Class_026F6414* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026F6414, u32, self, value);
    return gabi::call<u32>(0x026F6338, self, (u32)self->field_0x0.get(), self->field_0x4.get(), value);
}

VERIFY(0x026F6414, call026F6338_026F6414);
