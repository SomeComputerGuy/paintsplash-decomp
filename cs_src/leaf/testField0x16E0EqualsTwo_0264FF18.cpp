#include "paintsplash.h"
#include "Class_0264FB6C.h"

static u32 testField0x16E0EqualsTwo_0264FF18(Class_0264FB6C* self)
{
    PAINTSPLASH_FUNC(0x0264FF18, u32, self);
    return self->field_0x16E0 == 2u ? 1u : 0u;
}

VERIFY(0x0264FF18, testField0x16E0EqualsTwo_0264FF18);
