#include "paintsplash.h"

static void registerObject022E3B70(u8* self, u32 second)
{
    PAINTSPLASH_FUNC(0x022E3B70, void, self, second);
    gabi::Local<u32> held;
    gabi::store<u32>(held.a, second);
    gabi::call<void>(0x022EBB3C, second);
    gabi::call<void>(0x022EE264, held.get());
    u32 object = gabi::load<u32>(held.a);
    gabi::store<u32>(object + 0x520u, gabi::load<u32>(object + 0x520u) | 0x10u);
    gabi::call<void>(0x02254928, self);
    u32 current = gabi::load<u32>(held.a);
    u32 holder = gabi::load<u32>(current + 0xEDCu);
    u32 handler = gabi::load<u32>(holder + 0x14u);
    gabi::call_ptr<void>(handler, current + 0xED8u);
    u32 again = gabi::load<u32>(held.a);
    u32 owner = gabi::load<u32>(again + 0x974u);
    u32 secondHandler = gabi::load<u32>(owner + 0x10Cu); u32 stored = gabi::load<u32>(current + 0xED8u);
    gabi::call_ptr<void>(secondHandler, again, stored, 0u, 0u);
    gabi::store<u32>(gabi::load<u32>(held.a) + 0xB34u, 0);
}

VERIFY(0x022E3B70, registerObject022E3B70);
