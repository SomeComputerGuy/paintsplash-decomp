#include "paintsplash.h"
#include "g_globals.h"

static void activateIfReady0232B1A8(u8* self)
{
    PAINTSPLASH_FUNC(0x0232B1A8, void, self);
    u32 state = gabi::call<u32>(0x0228C124, 1u, 5u);
    if ((s32)state == 0)
        return;
    u32 inner = gabi::load<u32>(state + 0x74u);
    if ((s32)inner == 0)
        return;
    if ((gabi::load<u32>(inner + 0x40u) & 0x02000000u) == 0)
        return;
    u32 owner = gabi::load<u32>(gabi::ea(self) + 0x974u);
    u32 handler = gabi::load<u32>(owner + 0x10Cu);
    u32 result = gabi::call_ptr<u32>(handler, self, 0x10038194u, 0u, 0u);
    if ((s32)result == 0)
        return;
    f32 value = g_10038010.get();
    gabi::call<void>(0x022642EC, self, 0u, value);
}

VERIFY(0x0232B1A8, activateIfReady0232B1A8);
