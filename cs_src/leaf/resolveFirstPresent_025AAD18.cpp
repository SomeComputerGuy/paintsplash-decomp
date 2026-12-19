#include "paintsplash.h"
#include "Class_025AAD18.h"
#include "g_globals.h"

static f32 resolveFirstPresent_025AAD18(Class_025AAD18* self)
{
    PAINTSPLASH_FUNC(0x025AAD18, f32, self);
    u32 selfAddr = gabi::ea(self);
    if (self->field_0xD0 != 0) {
        return gabi::call<f32>(0x025A2D5C, self);
    }
    u32 first = gabi::call<u32>(0x02414A40, selfAddr + 0x20);
    u32 second = gabi::call<u32>(0x02414A40, selfAddr + 0x28);
    if (first != 0) {
        return gabi::call<f32>(0x025DAF10, first);
    }
    if (second == 0) {
        return g_10087890.get();
    }
    return gabi::call<f32>(0x025DAF10, second);
}

VERIFY(0x025AAD18, resolveFirstPresent_025AAD18);
