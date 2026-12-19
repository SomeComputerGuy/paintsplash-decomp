#include "paintsplash.h"
#include "Class_02260490.h"

static void call02258B00IfFieldAndResultNonzero_02260198(Class_02260490* self)
{
    PAINTSPLASH_FUNC(0x02260198, void, self);
    if (self->field_0x92C == 0u) return;
    u32 result = gabi::call<u32>(0x0225E4B0);
    if (result == 0u) return;
    gabi::call<void>(0x02258B00, static_cast<u32>(self->field_0x92C), result);
}

VERIFY(0x02260198, call02258B00IfFieldAndResultNonzero_02260198);
