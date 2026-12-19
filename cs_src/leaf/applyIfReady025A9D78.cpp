#include "paintsplash.h"
#include "Class_025A9D78.h"

static u32 applyIfReady025A9D78(Class_025A9D78* self)
{
    PAINTSPLASH_FUNC(0x025A9D78, u32, self);
    u32 result = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x98u);
    if (result == 0) {
        f32 first = self->field_0xC8.get(); f32 second = self->field_0xA8.get();
        result = gabi::call<u32>(0x025A2C00, first, second); gabi::store<u32>(gabi::ea(self) + 0xB4u, 0u);
    }
    return result;
}

VERIFY(0x025A9D78, applyIfReady025A9D78);
