#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 clearFields0x48_0x4C_0x50AndCall0272E7A0_02739224(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x02739224, u32, self);
    self->field_0x4C = 0; self->field_0x48 = 0; self->field_0x50 = 0;
    return gabi::call<u32>(0x0272E7A0, self);
}

VERIFY(0x02739224, clearFields0x48_0x4C_0x50AndCall0272E7A0_02739224);
