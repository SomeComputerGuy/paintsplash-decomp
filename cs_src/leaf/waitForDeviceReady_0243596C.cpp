#include "paintsplash.h"
#include "Class_02434C18.h"

PAINTSPLASH_OPAQUE(SystemInfoObject0243596C);

static void sleepSequence0243596C()
{
    u32 busClock = gabi::load<u32>(gabi::call<u32>(0xC0004690u));
    u32 ticks = (busClock >> 2) & 0x3FFFFFFFu;
    u32 sleepTicks = gabi::call<u32>(0x0274E044, 0u, ticks, 0u, 1000u);
    gabi::call<void>(0xC0004798u, sleepTicks);
}

static void waitForDeviceReady_0243596C(Class_02434C18* self)
{
    PAINTSPLASH_FUNC(0x0243596C, void, self);
    while (gabi::call<s32>(0x024358DC, self) == 0) sleepSequence0243596C();
    while (self->field_0x40.get() != 4) sleepSequence0243596C();
    gabi::call<void>(0xC0004B30u, 0x02435C98u);
}

VERIFY(0x0243596C, waitForDeviceReady_0243596C);
