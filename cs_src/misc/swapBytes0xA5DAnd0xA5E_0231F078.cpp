#include "paintsplash.h"
#include "Class_0231F078.h"

static u32 swapBytes0xA5DAnd0xA5E0231F078(Class_0231F078* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0231F078, u32, self, value);
    u8 oldValue = self->field_0xA5D;
    self->field_0xA5D = (u8)value, self->field_0xA5E = oldValue;
    return gabi::call<u32>(0x0231F030, self);
}
VERIFY(0x0231F078, swapBytes0xA5DAnd0xA5E0231F078);
