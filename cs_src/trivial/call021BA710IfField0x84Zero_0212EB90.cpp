#include "paintsplash.h"
#include "Class_0212DE04.h"

static u32 call021BA710IfField0x84Zero_0212EB90(Class_0212DE04* self)
{
    PAINTSPLASH_FUNC(0x0212EB90, u32, self);
    u32 value = self->field_0x84;
    if (value != 0u) value = gabi::call<u32>(0x021BA710, value, 0u);
    return value;
}

VERIFY(0x0212EB90, call021BA710IfField0x84Zero_0212EB90);
