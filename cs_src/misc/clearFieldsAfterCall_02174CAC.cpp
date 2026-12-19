#include "paintsplash.h"
#include "Class_02174CAC.h"

static u32 clearFieldsAfterCall02174CAC(Class_02174CAC* self)
{
    PAINTSPLASH_FUNC(0x02174CAC, u32, self);
    u32 result = gabi::call<u32>(0x021302F0, self);
    self->field_0x10 = 0, self->field_0x14 = 0;
    return result;
}

VERIFY(0x02174CAC, clearFieldsAfterCall02174CAC);
