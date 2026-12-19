#include "paintsplash.h"
#include "Class_10088290.h"

static u32 getField0x89IfField0x72Zero_025D081C(Class_10088290* self)
{
    PAINTSPLASH_FUNC(0x025D081C, u32, self);
    if (self->field_0x72 == 0) return gabi::call<u32>(0x025DAC50, self);
    return self->field_0x89;
}

VERIFY(0x025D081C, getField0x89IfField0x72Zero_025D081C);
