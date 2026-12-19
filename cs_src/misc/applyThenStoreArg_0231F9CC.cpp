#include "paintsplash.h"
#include "Class_0231F9CC.h"

static u32 applyThenStoreArg_0231F9CC(Class_0231F9CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0231F9CC, u32, self, value);
    u32 result = gabi::call<u32>(0x02265488, self);
    self->field_0xB34 = value;
    return result;
}

VERIFY(0x0231F9CC, applyThenStoreArg_0231F9CC);
