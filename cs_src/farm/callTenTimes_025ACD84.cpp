#include "paintsplash.h"
#include "Class_025ACD84.h"
#include "g_globals.h"

static void callTenTimes025ACD84(Class_025ACD84* self)
{
    PAINTSPLASH_FUNC(0x025ACD84, void, self);
    if ((self->field_0x0.get() | self->field_0x4.get()) == 0u) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, self) == 0u) {
        return;
    }
    u32 lookedUp;
    f32 floats[2];
    lookedUp = gabi::call<u32>(0x02414A40, self), floats[0] = g_10087978.get(), floats[1] = g_1008797C.get();
    gabi::call<void>(0x025DAC58, lookedUp, floats[1], floats[0], 0u);
    u32 index = 1u;
    for (u32 remaining = 8u; remaining != 0u; remaining--) {
        u32 loopLookup = gabi::call<u32>(0x02414A40, self);
        gabi::call<void>(0x025DAC58, loopLookup, floats[0], floats[0], index);
        index++;
    }
}

VERIFY(0x025ACD84, callTenTimes025ACD84);
