#include "paintsplash.h"
#include "Class_025BF134.h"

static void waitReadyAndNotify7_025BF134(Class_025BF134* self)
{
    PAINTSPLASH_FUNC(0x025BF134, void, self);
    while (gabi::call<s32>(0x025BE258, self) == 0) {
        u32 systemInfo = gabi::call<u32>(0xC0004690u, 0u);
        u32 busSpeed = gabi::load<u32>(systemInfo);
        u32 scaled = ((busSpeed << 30) | (busSpeed >> 2)) & 0x3FFFFFFFu;
        u32 ticks = gabi::call<u32>(0x0274E044, 0u, scaled, 0u, 1000u);
        gabi::call<void>(0xC0004798u, ticks);
    }
    if (self->field_0x228 == 8u) {
        gabi::call<void>(0x025BE5A8, self, 7u);
    }
}

VERIFY(0x025BF134, waitReadyAndNotify7_025BF134);
