#include "paintsplash.h"
#include "Class_025A8FBC.h"

static u32 clearFieldB4WhenCheckFails_025A8FBC(Class_025A8FBC* self)
{
    PAINTSPLASH_FUNC(0x025A8FBC, u32, self);
    u32 result = gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x20u);
    if (result == 0u) {
        self->field_0xB4 = 0;
    }
    return result;
}

VERIFY(0x025A8FBC, clearFieldB4WhenCheckFails_025A8FBC);
