#include "paintsplash.h"
#include "Class_0243273C.h"

static u32 waitAndSleep_0243273C(Class_0243273C* self)
{
    PAINTSPLASH_FUNC(0x0243273C, u32, self);
    auto sleepFromSystemInfo = []() {
        u32 info = gabi::call<u32>(0xC0004690);
        u32 tick = gabi::load<u32>(info);
        u32 shifted = ((tick << 30) | (tick >> 2)) & 0x3FFFFFFFu;
        Pair32 quotient = gabi::call<Pair32>(0x0274E044, 0u, shifted, 0u, 1000u);
        return gabi::call<u32>(0xC0004798, quotient.r3, quotient.r4);
    };
    u32 result = 0;
    if (self->field_0xB3E != 0 && self->field_0xB3C == 0) {
        self->field_0xB3D = 1;
        do {
            result = sleepFromSystemInfo();
        } while (self->field_0xB3C == 0);
        self->field_0xB3D = 0;
        return result;
    }
    return sleepFromSystemInfo();
}

VERIFY(0x0243273C, waitAndSleep_0243273C);
